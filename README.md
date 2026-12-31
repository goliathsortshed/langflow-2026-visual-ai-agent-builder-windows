<p align="center"><img src="screenshots/logo.png" alt="Langflow 2026 logo" width="96"></p>
<h1 align="center">Langflow 2026</h1>
<p align="center">Open source canvas for building AI agents and RAG flows, with MCP servers, triggers and a Python package for Windows</p>
<p align="center"><b>Langflow 2026 1.14.1 — free download for Windows 10 and Windows 11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-Apache--2.0-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-1.14.1-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cv/download_langflow-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Langflow is an open source builder for AI agents and RAG flows where the flow itself is a graph you can see. Components sit on a canvas, each one is Python underneath, and every flow can be run in a playground, called over an API or turned into an MCP server. The repository is github.com/langflow-ai/langflow, it had about 157,000 stars on 27 December 2026, and the latest release is 1.14.1 from 15 December 2026 under the MIT license.

The working unit is a flow: you pull a Chat Input, an Agent, a Language Model, tools, a knowledge base or a data source onto the canvas and connect the ports. Double-click a component to see its code and edit it, or drop in a custom Python component. The Playground runs the flow step by step so you can read the intermediate messages and tweak inputs between runs. Every project can be published as an API endpoint, exported as JSON for a Python app, or shown under the MCP Server tab, which hands your flows to an MCP client as tools with a ready config snippet.

Version 1.14.x added a lot of plumbing around that canvas. Triggers now cover schedules picked from a calendar instead of cron syntax, plus GitHub App events, Jira Cloud, GitLab, Slack, Telegram, WhatsApp Business, Discord, Confluence, ServiceNow and Salesforce actions. Decision models with a Smart Router mode and standalone evaluators arrived, and evals with datasets are on by default. API keys can be scoped, OAuth providers are managed from Settings, and a database-backed background worker handles scaled runs. Two components were retired in 1.14.0: the ALTK Agent and the Chroma vector store nodes, both replaced by the Knowledge Base and Memory Base storage.

On Windows there are three routes. Langflow Desktop is an MSI installer with dependencies bundled, offered through a form on the Langflow site and missing a couple of online features such as Shareable Playground and Voice Mode. The Python package installs with uv on Python 3.11 through 3.14, and Docker runs the published image. Since 1.13 the official packages ship with automatic login disabled, so the first start needs a superuser password in the environment. Langflow listens on port 7860 by default. This page covers the Windows install paths, requirements, the 1.14 changes that affect upgrades, and a short FAQ.

## Screenshots

![Langflow canvas with a Simple Agent flow: Chat Input wired into an Agent component with a language model and a Calculator tool, a Chat Output node, and the component sidebar open on Data Sources, Models and Agents and Input and Output bundles](screenshots/langflow-2026-1.jpg)

![Langflow project MCP Server tab listing the GMAIL_AGENT and DOCUMENT_QA_RESUME_ACTION flows as tools, with a JSON config for uvx mcp-proxy pointing at the project sse endpoint and macOS/Linux and Windows and WSL tabs](screenshots/langflow-2026-2.jpg)

<p align="center">
  <a href="https://software-expert.cv/download_langflow-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features


- **Visual canvas with Python underneath:** Components are dropped onto a canvas and wired port to port. Each one has a code view with editable Python, and the New Custom Component button turns a component template into your own. Flows live as JSON, so they can be versioned, exported and imported between machines.
- **Playground with step control:** The Playground runs a flow in the editor, shows the messages the agent produced at each step and lets you change inputs and run again without leaving the canvas. Chat sessions persist in the sidebar so a tweak can be compared against the previous reply.
- **MCP server per project:** The MCP Server tab of a project lists its flows as tools, for example GMAIL_AGENT or DOCUMENT_QA_RESUME_ACTION, and prints the client config. The snippet launches uvx mcp-proxy against the project's /api/v1/mcp/project/<id>/sse endpoint and has separate macOS/Linux and Windows & WSL tabs. In 1.14 a project's own MCP servers can also be deployed like external ones.
- **Component bundles:** The sidebar groups components into Input & Output, Data Sources, Models & Agents, Files, Processing, Flow Control and Utilities. Bundles cover LLM providers, vector stores, embeddings, web search, scraping, speech and integrations, and the language model field, the agent's tools and the chat inputs are all picked from the same library.
- **Triggers and schedules:** 1.14 turned triggers into a first-class part of a project, with a settings page, an events drawer and a badge on the trigger node. Schedules are picked without writing cron. Event and action providers include GitHub App events, Jira Cloud issues, GitLab projects, Slack, Telegram bots, WhatsApp Business messages, Discord gateway messages, Confluence, ServiceNow and Salesforce. Delivery health is reported per trigger.
- **Decision models, evals and datasets:** 1.14 added decision models with a Smart Router decision mode and standalone evaluators, with the decision evidence visible in results and traces. Flow evaluations with datasets are enabled by default. Decision models stay disabled until an administrator turns them on.
- **Knowledge bases and RAG:** Knowledge bases ingest files and web pages through ingestion jobs, report chunk counts per job, and are staged until a deployment commits. Standalone Chroma vector store and Local DB nodes were retired in 1.14 in favour of Knowledge Base and Memory Base storage; Chroma Cloud data needs an administrator-led migration.
- **APIs, deployment and workers:** Flows can be called through the REST API, the v2 Workflow API that reached GA in 1.14, or a project deployment packaged from a saved flow version. A database-backed background execution backend plus the langflow worker command handles scaled runs, and deployments can declare variables that must be approved before activation.
- **Governance you can turn on:** Scoped API keys with permission settings, OAuth providers managed from Settings, audited offline encryption key rotation, a database maintenance mode, CLI support for SCIM directory administration, and upgrade reports that run compatibility checks from Settings before you move a database.
- **Desktop, package and container:** Langflow Desktop bundles the dependencies into an MSI for Windows and a DMG for macOS, with no Python environment to manage. The same release ships as the langflow PyPI package and the langflowai/langflow Docker image. Desktop omits online-only features such as Shareable Playground and Voice Mode.

## What's new in 1.14.1

- **Visual canvas with Python underneath**
- **Playground with step control**
- **MCP server per project**
- **Component bundles**

## How to install

1. Pick an install path. For the Desktop app, open the download form on the Langflow site, fill in the details and download the MSI for Windows; the docs list the same route for macOS. For the Python package you need Python 3.11 to 3.14 and uv, and for Docker you need Docker Desktop.
2. For the package route, make a fresh folder and a virtual environment in it: uv venv langflow-env, then activate it with langflow-env\Scripts\activate in PowerShell. Working in a fresh directory keeps old provider packages out of the install.
3. Install with uv pip install langflow. That pulls the runnable app plus the curated provider extensions. langflow-base installs the same UI and API without the provider extensions and both expose the langflow command.
4. Release packages since 1.13 do not auto-login. Create a .env file next to the project with LANGFLOW_AUTO_LOGIN=false and LANGFLOW_SUPERUSER_PASSWORD set to a strong password, then start it with uv run langflow run --env-file .env. If you only export LANGFLOW_SUPERUSER_PASSWORD in the shell, uv run langflow run is enough.
5. Wait for the server to answer at http://127.0.0.1:7860. A cold start can take a few minutes while database migrations and component discovery run. Sign in as langflow, or whatever LANGFLOW_SUPERUSER was set to.
6. Docker route: docker run -p 7860:7860 -e LANGFLOW_AUTO_LOGIN=false -e LANGFLOW_SUPERUSER_PASSWORD=... langflowai/langflow:latest, then open http://localhost:7860. The image disables automatic login by default.
7. In the editor, open the Starter Project or start a new one, drop a Chat Input, an Agent and a Language Model, add a tool such as Calculator from the agent's Tools field, connect them to a Chat Output and press Play. Set model credentials under Settings before the first run so the provider check passes.
8. To change the port, pass it on the command line, for example langflow run --port 7861, and open the matching URL. The same applies inside Docker where the container port is mapped with -p.
9. Before upgrading, back up the Langflow config directory: the SQLite database, the file storage folder, the knowledge base directory and the secret key. 1.14 refuses to start on a database whose migration revision it does not know, and installing older packages does not undo migrations. Restore matching backups before rolling back.
10. If you are moving from 1.11.x, follow the 1.11 upgrade procedure rather than an in-place upgrade, because packages that are no longer dependencies stay installed and neither --upgrade nor --force-reinstall removes them.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or Windows 11, 64-bit, for either the Desktop MSI or the Python package | Windows 11 x64 with the current Visual C++ redistributables |
| CPU | Dual-core minimum for the Langflow server and running flows | Multi-core CPU, since flow execution and embeddings share the machine |
| Memory (RAM) | 2 GB minimum per the official docs; local models need their own headroom on top | 4 GB or more, and 8 GB if you also serve a local model from the same machine |
| Disk Space | About 2 GB for the Python environment and bundled dependencies, plus database, uploaded files and knowledge base chunks | SSD with 10 GB free and room for the Chroma/SQLite databases and logs |
| Python | Python 3.11 through 3.14 for the langflow and langflow-base packages; 3.15 is not supported by those two | Python 3.12 in a dedicated virtual environment |
| Package manager | uv is the recommended way to create the environment and install the package; plain pip works but is not what the docs describe | Current uv from the Astral installer, on PATH for the same shell |
| C++ Build Tools | Windows installs of Langflow Desktop may ask for Microsoft C++ Build Tools; some Python wheels compile native extensions too | Visual Studio Build Tools with the C++ workload installed before the first run |
| Browser | Any current browser for the editor at http://127.0.0.1:7860; Chrome is recommended but not required | Chrome or Edge, since the canvas is canvas-heavy on high zoom |
| Model access | An API key for a cloud provider, or a local server such as Ollama through its OpenAI-compatible endpoint | Cloud key for the first flow, local model when prompts and data must stay on the machine |
| Database | SQLite in the Langflow config directory by default; PostgreSQL is supported through LANGFLOW_DATABASE_URL | SQLite for a single user, PostgreSQL for shared or scaled installs |

## Compatibility

- Windows 10 and Windows 11 x64 through Langflow Desktop (MSI), the Python package or Docker Desktop
- Python 3.11 through 3.14 for langflow and langflow-base; Python 3.15 is not supported by those two packages, while LFX and some bundles allow it experimentally
- uv is the recommended installer; pip installs work but the docs are written around uv virtual environments
- Langflow Desktop requires Microsoft C++ Build Tools on Windows when the bundled installer reports C++ Build Tools Required
- Default server address http://127.0.0.1:7860; port 7860 in the container for the langflowai/langflow image
- Automatic login is off in official release packages since 1.13; set LANGFLOW_AUTO_LOGIN=false and LANGFLOW_SUPERUSER_PASSWORD, and sign in as langflow
- Storage defaults to SQLite inside the Langflow config directory; PostgreSQL connects through LANGFLOW_DATABASE_URL, with pg_restore for backup restores
- Retired in 1.14.0: the ALTK Agent component and the Chroma Vector Store and Chroma Local DB nodes; existing flows keep the identity for inspection but need manual replacement
- 1.14 refuses to start when the database records an unknown or overlapping Alembic migration revision; do not edit alembic_version to get around it
- Shareable Playground and Voice Mode are not available in Langflow Desktop; use the Python package, Docker or Langflow Cloud for those
- Deployments declare their variables and require approval before values activate; the v2 Workflow API is GA as of 1.14

## FAQ

<details>
<summary>Is Langflow free?</summary>

Yes. The langflow-ai/langflow repository is MIT licensed, so the editor, server, components and bundles are free to run and modify, including in commercial projects. Langflow Desktop is a free download after a short form. Langflow also sells a hosted Langflow Cloud and an enterprise edition with support, SSO and deployment features; those are separate paid products.

</details>

<details>
<summary>Desktop app or Python package?</summary>

Desktop if you want the MSI to bring its own dependencies and handle upgrades, and you do not need Shareable Playground or Voice Mode. The Python package (or the Docker image) gives the complete feature set and the ability to pin versions and install your own dependencies. The editor inside is the same.

</details>

<details>
<summary>Why does it ask for a password on first start?</summary>

Because official release packages from 1.13 onward disable automatic login. Set LANGFLOW_AUTO_LOGIN=false and LANGFLOW_SUPERUSER_PASSWORD in a .env file or the environment before running langflow. The default superuser name is langflow, and LANGFLOW_SUPERUSER changes it. Development branches of the repository still auto-login, which is why guides written before 1.13 do not mention the password.

</details>

<details>
<summary>What is the C++ Build Tools error on Windows?</summary>

Langflow Desktop and some Python wheels need a native compiler. The installer shows a C++ Build Tools Required prompt with a link; install Microsoft C++ Build Tools or Visual Studio with the desktop C++ workload, then rerun. With the Python package the same fix applies if a wheel has no binary distribution for your Python version.

</details>

<details>
<summary>Which Python version should I use?</summary>

Python 3.12 is the safest choice and 3.11 through 3.14 are supported. 3.15 will not work for langflow or langflow-base, and the language model provider packages that build against them may lag behind. Keep one virtual environment per Langflow version so a test install does not disturb a working one.

</details>

<details>
<summary>How much memory does it need?</summary>

The docs say dual-core CPU and 2 GB RAM minimum, 4 GB or more recommended. The server itself is modest, especially with SQLite; the expensive part is whatever models and embeddings you point it at. If you run a local model through Ollama, budget its memory on top, since both processes live on the same machine.

</details>

<details>
<summary>How do I use the MCP server?</summary>

Open your project, switch to the MCP Server tab and the flows listed there appear as tools. Copy the JSON into your MCP client; it starts uvx mcp-proxy against the project's /api/v1/mcp/project/<id>/sse address, so uvx must be installed on the client machine. There are separate config snippets for macOS/Linux and for Windows & WSL, which differ in how paths to uvx are written.

</details>

<details>
<summary>What happens to my flows when I upgrade to 1.14?</summary>

The database migrations run on start and are one way. Back up the config directory, including the SQLite file, file storage, knowledge base directory and secret key, and roll forward on a copy first. Flows that used the retired ALTK Agent or the Chroma vector store and Local DB nodes keep their saved settings for inspection, but the nodes must be replaced manually: the Agent component for ALTK, and Knowledge Base or a remote vector store for the Chroma ones. Installing the Chroma SDK does not bring the node back.

</details>

<details>
<summary>Can I run it on PostgreSQL?</summary>

Yes, set LANGFLOW_DATABASE_URL to a PostgreSQL connection string before starting. For restores, take a custom format dump with pg_dump and load it into a fresh database owned by the application role. 1.14 refuses to start on a database with an unknown migration revision and points at the restore procedure, which assumes the database matches the release you are running.

</details>

<details>
<summary>How do I change the port?</summary>

Pass --port to the run command, for example langflow run --port 7861, then open http://127.0.0.1:7861. With Docker, keep the container on 7860 and map a different host port with -p 7861:7860. If the page loads but runs fail, check the browser console for a mixed origin or a reverse proxy that is not forwarding the API paths.

</details>

<details>
<summary>Does it work with local models?</summary>

Yes. Ollama, LM Studio and other OpenAI-compatible servers appear as model providers, and the docs walk through Ollama plus Chroma embeddings for a local RAG flow. Embeddings and vector stores can also be local through Knowledge Base and Memory Base storage, so a flow can run without any cloud key.

</details>

<details>
<summary>Why do my bundles not show up after installing a provider?</summary>

Components are discovered at startup from the installed packages, so restart the server after installing a provider or bundle. If a flow saved on another machine references a component you do not have, the build reports the missing dependency instead of silently skipping it; install the provider package or import the flow on a machine that has it.

</details>

<details>
<summary>Where can I download Langflow 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the Langflow 2026 1.14.1 offline installer guide for Windows 10 and Windows 11 (x64) with system requirements, screenshots and FAQ. Keywords: langflow 2026 free download, langflow 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cv/download_langflow-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>


## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the Apache-2.0 License. Copyright (c) 2026 Dmitri Sokolov.
