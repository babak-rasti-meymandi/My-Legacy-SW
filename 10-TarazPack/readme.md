# TarazPack — Accounting and Inventory Software Suite

## Project overview

TarazPack is a historical commercial software project developed by Babak Rasti Meymandi for **Simorgh Taraz Pars**, an accounting and auditing company. The software was commissioned for distribution to **Iran Khodro dealerships**.

The project dates to **1385 SH (2006–2007)**. The commissioning company also used the software internally and, according to the developer's recollection, distributed and sold it to other customers.

This repository preserves the project as part of the developer's earlier professional work. It is a historical record, not a claim that the software is a current product or a presently supported accounting solution.

## Historical context

At the time, some dealerships were still using DOS-based and even UNIX-based systems or substantially older accounting software. Taraz was developed as a more capable Windows-era alternative, with input from an accounting consultant who communicated practical accounting workflows, requirements, and operational details to the developer.

The surviving technical report describes the first release cycle: initial coding began in Shahrivar 1385, and version **0.99.0 PreRelease** was completed on 25 Aban 1385 for review by the commissioning company. Feedback was then incorporated into the first customer release.

The report identifies the suite as **Taraz 1** and describes three components:

1. **Taraz Accounting**
2. **Taraz Inventory**
3. **Dealership Reception** — a component intended for Iran Khodro dealerships

## Main capabilities documented in the historical technical report

### Accounting

- Two-column and four-column trial-balance/reporting views
- Five-level account coding structure, with 15-digit account codes
- Flexible account coding and detailed sub-account levels
- Journal entry creation, serial entry workflows, and document descriptions
- Editing previously entered documents subject to manager authorization
- Printing documents before posting
- Bank reconciliation support
- Trial balances across defined account levels and reports for formal accounting books
- Date-range and parameter-based reporting
- Support for multiple financial years and multiple companies
- User management and recording of user operations
- Period-end operations, including closing inventory, depreciation, and cost allocation
- Configurable payroll functionality, as described in the report

### Inventory

- Inventory cards and item movement records
- Multiple physical or virtual warehouses
- Moving-average costing and automatic calculation of item cost
- Real-time monetary inventory valuation
- Consignment-goods tracking
- Cost allocation using FOB, F&C, CIF, Ex-Works, and mixed-cost methods
- One-, two-, and three-count stocktaking workflows
- Inventory movement, balance, consignment, and item-card reports

### Flexible coding system

The technical report emphasizes the flexibility of the account-coding system as a central strength. It describes a five-level structure and capacity for up to half a million account codes. The developer also recalls this flexible coding approach as one of the project's most important practical advantages.

## Document control and anti-fraud measures

The developer recalls that the system was designed to discourage unauthorized alteration of accounting records:

- Posted documents could not simply be deleted.
- Editing existing documents required an authorized access level, such as manager permission.
- Information about changes was recorded separately for later review by management.

These controls are described as historical application behavior. The surviving material does not establish the exact internal implementation, cryptographic protections, or whether the system would satisfy any modern audit or security standard. No claim of tamper-proof storage is made.

## Technology

The historical technical report identifies the following stack:

- **Language:** C++
- **Development environment:** Borland C++Builder 5
- **Database:** Borland Paradox
- **Platform:** Windows
- **Component technology:** COM

The report also refers to the Borland Database Engine (BDE) runtime and SQL connections as deployment dependencies.

## Repository structure

- `Accounting/` — accounting component files
- `Depoter/` — inventory/warehouse component files
- `readme.md` — project overview and historical documentation

The folders are prepared for archival uploads. Their contents and the exact relationship between individual files will be documented after the surviving project files have been uploaded and reviewed.

## Historical and verification notes

This documentation is based on a surviving technical report and the developer's recollections. The report contains historical specifications and capacity figures; these are presented as documented claims from that period, not as independently re-tested performance measurements.

The developer recalls that the project later served as a practical reference point for other accounting software efforts involving two-, four-, and six-column accounting structures. This is recorded as personal historical recollection, not as a verified claim about direct copying or a proven line of product derivation.

The archived software is retained for historical and portfolio purposes. It has not been assessed for modern security, legal/accounting compliance, compatibility, or production suitability, and should not be deployed for current business operations without independent technical and professional review.
