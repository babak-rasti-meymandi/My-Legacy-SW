# MarMar POS

**MarMar** was a Windows-based point-of-sale (POS) and business-management application developed for small businesses and retail operations. It began as a commissioned project for a major fast-food chain in Shiraz, Iran, and became the first software product I developed that achieved substantial repeat sales beyond a single client.

This project is part of my legacy software portfolio. The archived packages are preserved here as historical artifacts; the description below records the project context and development history based on my recollection.

## Project at a glance

| Item | Details |
|---|---|
| Product | MarMar POS |
| Category | Point of Sale (POS) / small-business software |
| Approximate development period | c. 2006 (1385 in the Solar Hijri calendar) |
| Primary development language | C++ |
| Development environment | Borland C++Builder 5 |
| Target operating system | Microsoft Windows 98 |
| Persian-language environment | Parsa98 |
| Initial commissioning customer | A well-established fast-food chain operating ten branches in Shiraz, Iran |
| Commercial reach | More than 100 copies sold, according to my recollection |

## The business problem

The commissioning customer already operated a DOS-based application. The existing software was functioning reliably, so the project was not simply a response to a failing system.

The business wanted to move from DOS to Windows while retaining the capabilities and established workflows of its existing application. At the same time, the owner wanted the new system to address operational weaknesses and opportunities for internal fraud or theft that had become apparent through years of running the business.

The owner shared practical observations and lessons learned from the operation with me. The brief was therefore twofold:

1. Preserve the useful functionality and operational knowledge embodied in the existing DOS application.
2. Translate the customer's experience into additional software requirements intended to strengthen operational control and reduce opportunities for fraud and theft.

This made the project a business-process and requirements-engineering exercise as well as a technology migration.

## Development approach

I used the existing DOS application as a functional and workflow reference, rather than treating the Windows version as an unrelated replacement.

The work involved understanding the established system, retaining its required capabilities, and incorporating the additional control requirements identified with the business owner. The resulting application was developed in C++ using Borland C++Builder 5 for Windows 98, with Persian-language support provided through Parsa98.

The specific anti-fraud mechanisms and their implementation details are not enumerated here. I would rather document those accurately from the surviving software and records than infer or invent technical features from the original project brief.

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

After these evaluations, I considered the replacement suitable and supported the customer's decision to migrate. The successor product was known as **Matbakh** and subsequently came under the support of **UNBCO**.

This episode is included as part of the product's lifecycle: it records a transition that I evaluated and endorsed, rather than suggesting that MarMar itself was a failed or unreliable system.

## Technology

- **Language:** C++
- **Compiler / IDE:** Borland C++Builder 5
- **Target operating system:** Windows 98
- **Persian-language environment:** Parsa98

The original customer system that informed the project was DOS-based. The exact technologies used by that predecessor system have not yet been verified.

## Archived builds

The repository currently preserves the following packages:

- `Ver1.zip`
- `Ver2.zip`
- `Ver3.zip`
- `Ver6.zip`
- `Ver7.23.zip`

The filenames are retained as found in the archive. Their exact release dates and the detailed differences between versions have not yet been documented.

## Historical notes and limitations

- The development date of approximately 2006 / 1385 is based on personal recollection, not a verified release record.
- The figure of more than 100 copies sold is also based on my recollection.
- A feature-by-feature description of the anti-fraud controls requires examination of the archived application and any surviving documentation.
- This repository entry is a historical account, not a claim that the archived software is currently maintained, supported, secure, or suitable for deployment on modern systems.

---

*Project history and technical details documented by Babak Rasti Meymandi.*
