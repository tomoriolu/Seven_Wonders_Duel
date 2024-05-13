#pragma once
#include "ressources.h"

// M�thodes utilitaires
void Ressource::ajouterRessources(const Ressource& gain) {
    int n_bois = getBois() + gain.getBois();
    setBois(n_bois);
    int n_fer = getFer() + gain.getFer();
    setFer(n_fer);
    int n_argile = getArgile() + gain.getArgile();
    setArgile(n_argile);
    int n_verre = getVerre() + gain.getVerre();
    setVerre(n_verre);
    int n_papyrus = getPapyrus() + gain.getPapyrus();
    setPapyrus(n_papyrus);
}

void Ressource::retirerRessources(const Ressource& perte) {
    int n_bois = getBois() - perte.getBois();
    if (n_bois > 0) { setBois(n_bois); }
    else { setBois(0); }

    int n_fer = getFer() - perte.getFer();
    if (n_fer > 0) { setFer(n_fer); }
    else { setFer(0); }

    int n_argile = getArgile() - perte.getArgile();
    if (n_argile > 0) { setArgile(n_argile); }
    else { setArgile(0); }

    int n_verre = getVerre() - perte.getVerre();
    if (n_verre > 0) { setVerre(n_verre); }
    else { setVerre(0); }

    int n_papyrus = getPapyrus() - perte.getPapyrus();
    if (n_papyrus > 0) { setPapyrus(n_papyrus); }
    else { setPapyrus(0); }
}

// --- A faire une fois la classe joueur cr��  ---
/*int Ressource::calculerCoutTotal(const Ressource& cout_a_payer, const Joueur& adversaire) const {
    return 0;
}*/
