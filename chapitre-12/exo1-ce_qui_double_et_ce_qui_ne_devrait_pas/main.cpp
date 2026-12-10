#include <iostream>
#include <string>

int main() {
    long long n = 0;
    if (!(std::cin >> n) || n < 0) {
        n = 0;
    }

    long long mono = 0;
    long long stereo = 0;

    for (long long i = 0; i < n; ++i) {
        std::string poste;
        long long coutPoste = 0;
        int depend = 0;
        if (!(std::cin >> poste >> coutPoste >> depend)) {
            break;
        }

        // Un poste qui depend du point de vue est rendu une fois par oeil.
        long long coutStereo = (depend == 1) ? 2 * coutPoste : coutPoste;

        mono += coutPoste;
        stereo += coutStereo;

        std::cout << poste << ' ' << coutStereo << '\n';
    }

    // Boucle des yeux ecrite autour de tout : tout double, meme la scene.
    long long fautif = 2 * mono;
    long long gaspille = fautif - stereo;

    std::cout << "MONO " << mono << '\n';
    std::cout << "STEREO " << stereo << '\n';
    std::cout << "FAUTIF " << fautif << '\n';
    std::cout << "GASPILLE " << gaspille << '\n';

    return 0;
}