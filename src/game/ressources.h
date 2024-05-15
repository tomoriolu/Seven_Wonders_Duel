#pragma once

#include <iostream>

class Ressource {
public:
    explicit Ressource(int b = 0, int f = 0, int a = 0, int v = 0, int p = 0) : bois(b), fer(f), argile(a), verre(v), papyrus(p) {}
    ~Ressource() = default;
    Ressource(const Ressource& r) = default;
    Ressource& operator=(const Ressource& r) = default;

    // Accessor methods
    inline int getBois() const { return bois; }
    inline int getFer() const { return fer; }
    inline int getArgile() const { return argile; }
    inline int getVerre() const { return verre; }
    inline int getPapyrus() const { return papyrus; }

    // Setter methods
    inline void setBois(int b) { bois = b; }
    inline void setFer(int f) { fer = f; }
    inline void setArgile(int a) { argile = a; }
    inline void setVerre(int v) { verre = v; }
    inline void setPapyrus(int p) { papyrus = p; }

    // Utility methods
    void ajouterRessources(const Ressource& gain);
    void retirerRessources(const Ressource& perte);
    //int calculerCoutTotal(const Ressource& cout_a_payer, const Joueur& adversaire) const;


    friend inline std::ostream& operator<<(std::ostream& os, const Ressource& res) {
        os << "B: " << res.bois << ", "
           << "F: " << res.fer << ", "
           << "A: " << res.argile << ", "
           << "V: " << res.verre << ", "
           << "P: " << res.papyrus;
        return os;
    }

private:
    int bois, fer, argile, verre, papyrus;
};

