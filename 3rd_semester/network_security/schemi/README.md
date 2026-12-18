## Notes: Introduction to Computer and Network Security

Complete course notes in LaTeX, with worked exercises. They cover the full syllabus: basic notions, authentication, cryptography and TLS, single sign-on, access control (DAC, MAC, RBAC, ABAC, OAuth 2.0/OIDC), web and IoT security, privacy and GDPR.
Source: [schemi_itcns_darkV.tex](schemi_itcns_darkV.tex) — rebuild with `pdflatex schemi_itcns_darkV.tex`
(the dark version is obtained by removing the `\def\islight{true}` line; the files `logo_unitn_chiaro.png` and `logo_unitn_scuro.png` are needed in the same folder, as in the other notes).

| Topic | Pages | Main contents | Link |
| :--- | :---: | :--- | :--- |
| **Basic Notions** | 10 - 14 | CIA triad, threats, vulnerabilities, risk, controls | [Open PDF](schemi_itcns.pdf#page=10) |
| **Security in Perspective** | 15 - 20 | Attack categories, malware, social engineering, case studies | [Open PDF](schemi_itcns.pdf#page=15) |
| **Authentication I: Passwords and Digital Identity** | 21 - 28 | Password storage, guessing, OTP/TOTP, digital identity | [Open PDF](schemi_itcns.pdf#page=21) |
| **Cryptography I: Symmetric and Public-Key Cryptography** | 29 - 48 | Classical ciphers, DES/AES, RSA, Diffie-Hellman, hash and MAC | [Open PDF](schemi_itcns.pdf#page=29) |
| **Cryptography II: Public Key Infrastructure and TLS** | 49 - 60 | Certificates, PKI, TLS handshake, TLS vulnerabilities, TLS 1.3 | [Open PDF](schemi_itcns.pdf#page=49) |
| **Halfway Wrap-Up** | 61 - 66 | Recap index mapping questions to sections | [Open PDF](schemi_itcns.pdf#page=61) |
| **Authentication II: Single Sign-On, SAML, SPID, and CIE 3.0** | 67 - 80 | SSO, SAML assertions and bindings, SPID/eIDAS, CIE | [Open PDF](schemi_itcns.pdf#page=67) |
| **Access Control I: Basic Notions, the Access Matrix, and DAC/MAC/RBAC** | 81 - 95 | Guard architecture, ACL/capabilities, Bell-La Padula, Biba, RBAC, SoD | [Open PDF](schemi_itcns.pdf#page=81) |
| **Access Control II: ABAC, XACML, OAuth 2.0 and OpenID Connect** | 96 - 112 | ABAC policies, XACML architecture, OAuth grants and PKCE, OIDC ID tokens | [Open PDF](schemi_itcns.pdf#page=96) |
| **Web and IoT Application Security** | 113 - 123 | OWASP Top 10, SQL injection, XSS, CSRF, MQTT and IoT defenses | [Open PDF](schemi_itcns.pdf#page=113) |
| **Privacy and GDPR** | 124 - 134 | LINDDUN, k-anonymity, GDPR principles, rights, DPIA, breach notification | [Open PDF](schemi_itcns.pdf#page=124) |
| **Course Wrap-Up: Threats, Mechanisms and Design Principles** | 135 - 141 | Threat-mechanism map, Saltzer-Schroeder principles, threat modelling | [Open PDF](schemi_itcns.pdf#page=135) |

> **Dark version:** [schemi_itcns_darkV.pdf](schemi_itcns_darkV.pdf) (same pages, dark background)
