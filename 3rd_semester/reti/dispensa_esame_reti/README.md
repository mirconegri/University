## Dispensa d'esame: Reti di Calcolatori

Dispensa orientata all'esame, organizzata per capitoli: teoria essenziale, ricette svolte per lo scritto, guide all'esame pratico e all'orale, cheatsheet finale.

PDF completo: [Dispensa_Completa_Reti.pdf](Dispensa_Completa_Reti.pdf)

| Capitolo | Contenuti | Sorgente |
| :--- | :--- | :--- |
| **1. Architettura e concetti base** | Modelli a strati, ritardi, throughput | [01_architettura_e_concetti_base.tex](capitoli/01_architettura_e_concetti_base.tex) |
| **2. Livello applicazione** | HTTP, DNS, posta, P2P | [02_livello_applicazione.tex](capitoli/02_livello_applicazione.tex) |
| **3. Livello trasporto** | UDP, TCP, controllo di congestione | [03_livello_trasporto.tex](capitoli/03_livello_trasporto.tex) |
| **4. Livello rete: IP e subnetting** | Indirizzamento, subnetting, NAT | [04_livello_rete_ip_subnetting.tex](capitoli/04_livello_rete_ip_subnetting.tex) |
| **5. Routing: OSPF, RIP, BGP** | Protocolli di routing intra e inter dominio | [05_routing_ospf_rip_bgp.tex](capitoli/05_routing_ospf_rip_bgp.tex) |
| **6. Livello link: Ethernet e ARP** | Ethernet, switch, VLAN, ARP | [06_livello_link_ethernet_arp.tex](capitoli/06_livello_link_ethernet_arp.tex) |
| **7. Laboratorio e pratica** | Wireshark, Kathara, esercizi pratici | [07_laboratorio_e_pratica.tex](capitoli/07_laboratorio_e_pratica.tex) |
| **8. Guida all'esame scritto: ricette svolte** | Procedure passo passo per gli esercizi tipo | [08_guida_esame_scritto_ricette_svolte.tex](capitoli/08_guida_esame_scritto_ricette_svolte.tex) |
| **9. Guida all'esame pratico e orale** | Domande frequenti e strategie | [09_guida_esame_pratico_e_orale.tex](capitoli/09_guida_esame_pratico_e_orale.tex) |
| **10. Cheatsheet finale** | Tabelle e formule di riepilogo | [10_cheatsheet_finale.tex](capitoli/10_cheatsheet_finale.tex) |

## Compilazione

Il documento si compila dal file principale [main.tex](main.tex), che include i capitoli dalla cartella [capitoli](capitoli/):

```bash
pdflatex main.tex
pdflatex main.tex
```

Il logo UniTN è in [assets](assets/).
