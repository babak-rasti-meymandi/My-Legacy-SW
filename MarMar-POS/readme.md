# MarMar POS

**MarMar** was a Windows-based point-of-sale (POS), inventory-control, and small-business management application developed for small businesses and retail operations. It began as a commissioned project for a major fast-food chain in Shiraz, Iran, and became the first software product I developed that achieved substantial repeat sales beyond a single client.

This project is part of my legacy software portfolio. The archived packages are preserved here as historical artifacts; the description below records the project context and development history based on my recollection.

## Project at a glance

| Item | Details |
|---|---|
| Product | MarMar POS |
| Category | Point of Sale (POS), inventory control, and small-business software |
| Approximate development period | c. 2006 (1385 in the Solar Hijri calendar) |
| Primary development language | C++ |
| Development environment | Borland C++Builder 5 |
| Database | Borland Paradox |
| Target operating system | Microsoft Windows 98 |
| Persian-language environment | Parsa 99 |
| Initial deployment model | One computer, without a network connection |
| Initial commissioning customer | A well-established fast-food chain operating ten branches in Shiraz, Iran |
| Commercial reach | More than 100 copies sold, according to my recollection |

## The business problem

The commissioning customer already operated a DOS-based application. The existing software was functioning reliably, so the project was not simply a response to a failing system.

The business wanted to move from DOS to Windows while retaining the capabilities and established workflows of its existing application. At the same time, the owner wanted the new system to address operational weaknesses and opportunities for internal fraud or theft that had become apparent through years of running the business.

The owner shared practical observations and lessons learned from the operation with me. The brief was therefore twofold:

1. Preserve the useful functionality and operational knowledge embodied in the existing DOS application.
2. Translate the customer's experience into additional software requirements intended to strengthen operational control and reduce opportunities for fraud and theft.

This made the project a business-process and requirements-engineering exercise as well as a technology migration.

## Product functionality

### Product coding and catalog management

The application used a product-coding system. Items were first registered in the product catalog and assigned codes. The coding scheme was configurable around the customer's operational preferences: for example, a business could assign one group of products codes beginning with or represented by one number, another group by a different number, and so on. The intention was to make product codes easier for staff to remember and use.

When a product code was entered during a sale, the application displayed the corresponding product name, price, and available stock.

### Inventory management

The inventory module maintained the stock quantity for each registered product. Low-stock warning thresholds could be configured, allowing the application to alert the operator when an item's remaining quantity approached its defined minimum.

The sales workflow was connected to inventory. Once a sale was confirmed and finalized after payment, the quantities of the sold items were deducted from stock. If an invoice was changed at a customer's request, the relevant items were returned to inventory as part of the correction process.

### Sales, invoices, and receipt printing

The operator entered product codes to build an invoice. The application displayed each item's name and price, and the invoice total was calculated from its line items. The total was shown before the sale was finalized.

The application was connected to a receipt printer for printing customer receipts.

### Barcode support

Barcode-reader support was added in the final year of the project's development. Earlier versions did not include this capability.

## Operational controls and anti-fraud design

A central requirement was to make it harder to manipulate sales and stock figures or conceal unauthorized changes.

The controls I recall included:

- **Invoices could not be deleted.** The application did not provide a way to erase an invoice as though the transaction had never existed.
- **Changes were retained centrally.** Changes made to invoices and related operations were stored together, and the system administrator could inspect a list of changes.
- **Sales and returns were cross-checked.** The application performed calculations and comparisons intended to make it difficult to manipulate figures by recording a product as sold and then returned, or by using such operations to alter the numbers improperly.
- **Inventory movements were tied to the invoice workflow.** Finalizing a sale reduced stock, while invoice corrections returned the relevant items to inventory.

These points describe the controls as I remember their intended behavior. The exact data structures, transaction rules, audit-record format, and implementation details have not yet been verified against the archived source or executable files. In particular, the description should not be read as a claim that the historical application implemented a modern tamper-proof audit-log architecture.

## Database protection, redundancy, and recovery

I also encountered attempts by some cashiers to use third-party programming tools to open the application's `.db` database files and alter numeric values directly. In response, I implemented file encryption intended to prevent those files from being opened and edited through other software.

The application also used automatic backups and database-integrity checks. When it detected a damaged database during startup, it informed the user and attempted to restore a backup in a controlled way, with the aim of preserving existing information rather than overwriting it indiscriminately.

A further safeguard addressed the risk that a backup might not contain the most recently recorded receipts. Whenever a sale was recorded, its information was written to two different database types using two different writing methods. If one database became damaged or lost records, the other could be used as a source to recover the missing information.

These mechanisms are described from my recollection. The archived application has not been run or inspected in a compatible development environment, so the precise encryption algorithm, database formats, integrity tests, recovery sequence, and consistency-handling implementation have not been independently verified. This historical description should not be interpreted as a claim of modern cryptographic security or formal transactional guarantees.

## Deployment and support evolution

In its early deployment, MarMar ran on a single computer without a network connection. The initial system should therefore be understood as a standalone installation, not as a networked multi-terminal or multi-branch platform.

Toward the final period of my work on the project, I began developing a program intended to support remote repair and troubleshooting. At that time, internet access was not yet commonplace in the local environment, which made remote support a practical challenge. The precise capabilities and deployment status of that utility have not yet been established from the surviving materials.

## Development approach

I used the existing DOS application as a functional and workflow reference, rather than treating the Windows version as an unrelated replacement.

The work involved understanding the established system, retaining its required capabilities, and incorporating the additional control requirements identified with the business owner. The resulting application was developed in C++ using Borland C++Builder 5 for Windows 98, with Borland Paradox as its database and Persian-language support provided through Parsa 99.

## Commercial outcome

MarMar became my first software product to move beyond the one-off commissioned-project model.

Before MarMar, my commissioned applications were generally delivered to one customer, sometimes with only one deployed copy. MarMar found a broader market: I recall selling more than 100 copies. That made it an important commercial milestone in my early software-engineering career.

Although the initial customer was a ten-branch fast-food chain, the product was intended for small businesses and shops more generally.

## Later transition and evaluation of a successor

Several years later, around the period when I was moving away from commissioned software work, the management of the original customer invited me to evaluate another POS application. A prospective supplier had proposed replacing MarMar with its own product.

I examined the proposed system and observed that it drew substantially on workflows and ideas present in MarMar, while also containing further development and additional capabilities.

I evaluated it in two stages:

1. **Controlled testing:** I first tested the application using test data in a separate, non-production environment.
2. **Operational trial:** It was then tested for a period with real data in the customer's actual operating environment.

After these evaluations, I considered the replacement suitable and supported the customer's decision to migrate. The successor product was known as **Matbakh** (مطبخ) and subsequently came under the support of **UNBCO**.

This episode is included as part of the product's lifecycle: it records a transition that I evaluated and endorsed, rather than suggesting that MarMar itself was a failed or unreliable system.

## Technology

- **Language:** C++
- **Compiler / IDE:** Borland C++Builder 5
- **Database:** Borland Paradox
- **Target operating system:** Windows 98
- **Persian-language environment:** Parsa 99
- **Receipt output:** Receipt printer integration
- **Input support:** Keyboard-based product-code entry; barcode-reader support added in the final year

The original customer system that informed the project was DOS-based. The exact technologies used by that predecessor system have not yet been verified.

## Archived builds

The repository currently preserves the following packages:

- `Ver1.zip`
- `Ver2.zip`
- `Ver3.zip`
- `Ver6.zip`
- `Ver7.23.zip`

The filenames are retained as found in the archive. Their exact release dates and the detailed differences between versions have not yet been documented. Barcode-reader support, for example, was added only in the final year; it was not present in the earliest versions.

## Historical notes and limitations

- The development date of approximately 2006 / 1385 is based on personal recollection, not a verified release record. The application was developed in the 32-bit Windows era. I currently use a 64-bit computer, on which I have been unable to install the original compiler or run the archived applications; consequently, the technical details in this account are based on memory rather than fresh execution or source-level verification.
- The figure of more than 100 copies sold is also based on my recollection.
- The functional, database-protection, backup/recovery, and anti-fraud descriptions above are based on my recollection.
- The remote-support utility was under development toward the end of the project; its completed scope and actual use are not yet established.
- The exact release dates and feature differences among archived versions remain undocumented.
- This repository entry is a historical account, not that the archived software is currently maintained, supported, secure, or suitable for deployment on modern systems.

---

*Project history and technical details documented by Babak Rasti Meymandi.*
