# My Legacy Software Portfolio

**A curated archive of software systems designed and developed by Babak Rasti Meymandi.**

This repository preserves selected projects from my earlier software-engineering work: commissioned business applications, point-of-sale and inventory systems, accounting software, administrative tools, and later cryptography- and blockchain-related research applications.

The archive is intended as a concise technical and historical portfolio. It gives reviewers—particularly researchers, academics, and potential collaborators—a quick view of the problems addressed, the systems built, the technologies used, and the development experience represented by each project.

> **Scope and portfolio context:** This is a selected archive, not a comprehensive record of my professional, engineering, or research activities. It documents a portion of my earlier software work; my broader work in software engineering, independent research, and Human–AI Engineering is not fully represented here. In particular, the **Babak AI Engineering Standard (BAES)** is a separate and more recent research and engineering initiative, documented in its own repository.

> **How to use this repository:** Start with the project guide below. Each project title links to its folder, where a dedicated README provides further context and, where available, links to archived versions or source materials.

---

## Project Guide

### 1. Business Applications and Operational Systems

| Project | What it is | Engineering focus |
|---|---|---|
| [**MarMar POS**](01-MarMar-POS/) | A Windows-based point-of-sale, inventory-control, and small-business management application. Originally commissioned by a major ten-branch fast-food chain in Shiraz, it was later sold to more than 100 customers according to the developer's recollection. | Translating an established DOS workflow into a Windows application; configurable product coding; sales and stock integration; receipt printing; operational controls; backup and recovery mechanisms. |
| [**Coffee Shop POS**](02-Coffeeshop-POS/) | A café-oriented POS system developed from practical experience with MarMar, but designed around the different operational needs of coffee shops. | Table-based orders, recipe- and ingredient-oriented inventory, variable yields, and operational controls adapted to café workflows. The preserved build is version 2.7. |
| [**Depot Management System**](03-Depot/) | A warehouse and inventory-management application commissioned by Rojin Company as the initial foundation for a product intended for further development and commercialization by the commissioning company. | Incremental product development, database design, inventory receipts and issues, cardex records, reporting, and structured handover. The archive preserves development snapshots, including versions 0.98 and 0.99. |
| [**Fars Dialysis Patients Support Association — Administrative Software**](04-Fars-Dialysis-Patients-Support-Association/) | Two commissioned administrative applications developed for the Fars Province Association for the Support of Dialysis Patients. | Applied software development for an institutional administrative setting. Detailed workflows are intentionally left open until the archived applications receive further source-level review. |
| [**LibraryMember — Zeus Company**](05-LibraryMemebr-ZeusCompany/) | A commissioned library-related application developed through versions 0 to 6 for Zeus Company. The final version is preserved in this archive. | Client-oriented application development and delivery across successive versions. Included as a record of professional commissioned work, rather than presented as a flagship research project. |

### 2. Accounting and Inventory Software

| Project | What it is | Engineering focus |
|---|---|---|
| [**TarazPack — Accounting and Inventory Suite**](10-TarazPack/) | A commercial accounting and inventory software project developed for Simorgh Taraz Pars, with a distribution target that included Iran Khodro dealerships. **Documented development period: 2006–2007.** | Multi-level account coding, accounting documents and reporting, inventory valuation, multiple warehouses, stocktaking, cost allocation, user controls, and dealership-oriented workflows. A key engineering challenge was coordinating accounting, inventory valuation, and dealership reception within one integrated suite. The historical technical report describes the three components. |

### 3. Cryptography, ECDSA, and Blockchain Research

This section preserves selected research-oriented projects related to elliptic-curve cryptography, address analysis, cryptographic utilities, and Bitcoin puzzle experimentation. The project READMEs distinguish documented capabilities from recollections or results that have not been independently re-tested.

| Project | What it is | Engineering focus |
|---|---|---|
| [**Arman256**](20-ECDSA/Arman256/) | An Ethereum-oriented desktop research application bringing together address/key-space experiments, cryptographic utilities, and datasets intended to help identify weak, exposed, or potentially dangerous addresses. | ECDSA-related utilities, SHA-256 and Keccak, large-data handling, address analysis, and defensive risk-screening concepts. |
| [**BitcoinBaba**](20-ECDSA/BitcoinBaba/) | A Bitcoin-focused relative of the Arman256 research line, with Bitcoin address handling and RIPEMD-160 support. | Bitcoin address formats, cryptographic hash processing, and research into address/key-space behaviour and risk identification. |
| [**BTC13KH**](20-ECDSA/BTC13KH/) | A Windows application for GPU-assisted Bitcoin address generation and experimentation with a publicly known Bitcoin puzzle challenge. | C++ and OpenCL, AMD GPU computing, batch processing, custom cryptographic components, cluster selection, and direct HASH160 comparison to avoid unnecessary Base58Check conversion during candidate matching. |

**Source-code note:** The ECDSA section provides project descriptions and selected technical context, but implementation source code—particularly operational key-search components—is intentionally not published. This is a deliberate scope and responsible-use decision: the archive documents the engineering work without distributing components that could be misused in attempts to discover or access private keys. The available documentation should not be interpreted as a complete, independently reproducible release.

---

## Technologies Represented

The projects span several generations of Windows software development and a range of implementation environments:

- **Languages:** C++ and OpenCL C (C99)
- **Development environments:** Borland C++Builder 5 and Embarcadero C++Builder 10.2
- **Operating systems:** Windows 98-era applications through Windows 10
- **Data technologies:** Borland Paradox, Borland Database Engine (BDE), and SQL connectivity
- **GPU computing:** OpenCL, including work with AMD Radeon RX 570 and RX 580 hardware
- **Cryptographic components:** SHA-256, RIPEMD-160, Keccak, Base58, and secp256k1/ECDSA-related components
- **Windows platform interfaces:** DXGI and Performance Data Helper (PDH)

The technology list is representative of the archived projects; not every technology was used in every application.

---

## What This Portfolio Demonstrates

Taken together, these projects document practical engineering work across several problem domains:

1. **Requirements translation:** turning client workflows and operational constraints into working software.
2. **Business-process modelling:** connecting sales, inventory, accounting, reporting, and administrative procedures.
3. **Data integrity and operational controls:** designing application-level safeguards, change visibility, backup, and recovery mechanisms appropriate to the systems of their time.
4. **Domain adaptation:** evolving a retail POS approach into a café workflow, and developing accounting and warehouse systems for distinct business contexts.
5. **Incremental development and handover:** preserving successive versions and documenting the boundary between commissioned development and later ownership or continuation.
6. **Performance-conscious computing:** working with large datasets, memory constraints, cryptographic operations, and GPU-accelerated processing.

These are historical project records, not claims that the archived applications meet current security, compliance, or production-readiness standards. The archive prioritizes historical accuracy and the original technological context over retrofitting older systems to modern engineering conventions.

---

## Archive and Verification Notes

- The repository is a **historical archive**, not a collection of currently maintained commercial products.
- Availability differs by project: some folders contain archived builds, source files, or development snapshots; others contain documentation and selected materials.
- Project descriptions are based on surviving technical reports, archived files, and the developer's recollection. Where details have not been verified against source code or reproducible tests, the individual project README says so.
- Historical performance figures and commercial outcomes are identified as reported or estimated when they have not been independently reproduced.
- The archived software may depend on obsolete compilers, runtimes, databases, or operating systems. It should not be deployed in current production environments without independent review.

---

## About

**Babak Rasti Meymandi**  
Independent software engineer and researcher.

This repository records selected software projects from my professional development history. My later research work focuses on Human–AI Engineering and the development of the **Babak AI Engineering Standard (BAES)**, documented separately.

- [GitHub profile](https://github.com/babak-rasti-meymandi)
- [BAES Public](https://github.com/babak-rasti-meymandi/BAES-Public)
- [LinkedIn](https://www.linkedin.com/in/babak-rasti-m/)

---

*Project descriptions and historical context compiled by Babak Rasti Meymandi.*
