---
title: "r_pshadowSelfShadowing"
layout: reference
generated: true
nav_exclude: true
search_exclude: false
description: "Cast shadows onto playermodels"
---

# `r_pshadowSelfShadowing`

<span class="label ref-origin ref-origin-rend2">rend2</span>

Cast shadows onto playermodels

## At a glance

| Field | Value |
|:--|:--|
| Default | `1` |
| Value type | `bool` |
| Restart | No latch flag is registered. |
| Manually settable | Yes |
| Cheat protected | No |
| Network scope | `client-only`: Local to the client/UI/renderer. |
| Category | Graphics & rendering |
| Module | `renderer` |
| Renderer | `rd-rend2` |
| Derivation | `documented` |
| Confidence | `high` |
| Added | 2026-12-28 in [`1ca3421db`](https://github.com/taysta/TaystJK/commit/1ca3421db23c2f5d91848b23728c70588ce8f26e) ([how to compare this against your build](/TaystJK/features/whats-new/#how-to-tell-what-your-build-has)) |
| In-game xdocs | No |
| In-game menu | No |

## Values

| Value | Meaning | Evidence |
|:--|:--|:--|
| `0` | Disabled. | [shared/rd-rend2/tr_ghoul2.cpp:3735](https://github.com/taysta/TaystJK/blame/1ca3421db23c2f5d91848b23728c70588ce8f26e/shared/rd-rend2/tr_ghoul2.cpp#L3735) |
| `1` | Enabled. | [shared/rd-rend2/tr_ghoul2.cpp:3735](https://github.com/taysta/TaystJK/blame/1ca3421db23c2f5d91848b23728c70588ce8f26e/shared/rd-rend2/tr_ghoul2.cpp#L3735) |

## Flags

- `CVAR_ARCHIVE_ND`: saved to configuration without marking the cvar as user-created

## Provenance

Origin: <span class="label ref-origin ref-origin-rend2">rend2</span>

- Ultimate-origin introduction: [`84ff73c699bf`](https://github.com/SomaZ/OpenJK/commit/84ff73c699bf44ee723785aa43185f37e293b3ae) in <span class="label ref-origin ref-origin-rend2">rend2</span> (content authored `2026-12-28`, integrated `2026-12-28`)
- TaystJK integration evidence: [`1ca3421db23c`](https://github.com/taysta/TaystJK/commit/1ca3421db23c2f5d91848b23728c70588ce8f26e)
- Origin pull request: [#442](https://github.com/taysta/TaystJK/pull/442)
- Upstream registration evidence: [code/rd-rend2/tr_init.cpp:1573](https://github.com/SomaZ/OpenJK/blame/84ff73c699bf44ee723785aa43185f37e293b3ae/code/rd-rend2/tr_init.cpp#L1573)
- Attribution method: `squash-feature-group-explicit-credit`
- Attribution confidence: `high`
- Notes: The identifier's single-prefix squash feature group explicitly credits rend2.

### Dated project introductions

Authored dates come from the exact registration's first content commit, PR dates identify when work was proposed to each project, and integration dates come from each first-parent mainline. A project merging first does not override earlier upstream authorship or submission.

| Project | Authored | PR opened | Integrated | Commit | Relationship |
|:--|:--|:--|:--|:--|:--|
| <span class="label ref-origin ref-origin-rend2">rend2</span> | `2026-12-28` | — | `2026-12-28` | [`84ff73c699bf`](https://github.com/SomaZ/OpenJK/commit/84ff73c699bf44ee723785aa43185f37e293b3ae) | Ultimate origin |
| <span class="label ref-origin ref-origin-taystjk">TaystJK</span> | `2026-12-28` | [2026-12-28](https://github.com/taysta/TaystJK/pull/442) | `2026-12-28` | [`1ca3421db23c`](https://github.com/taysta/TaystJK/commit/1ca3421db23c2f5d91848b23728c70588ce8f26e) | Other project appearance |

## Evidence

- registration: [codemp/rd-rend2/tr_init.cpp:1572](https://github.com/taysta/TaystJK/blame/1ca3421db23c2f5d91848b23728c70588ce8f26e/codemp/rd-rend2/tr_init.cpp#L1572) (Cvar_Get)
- behavior: [shared/rd-rend2/tr_ghoul2.cpp:3735](https://github.com/taysta/TaystJK/blame/1ca3421db23c2f5d91848b23728c70588ce8f26e/shared/rd-rend2/tr_ghoul2.cpp#L3735)

<p class="page-provenance">Generated from source commit <a href="https://github.com/taysta/TaystJK/tree/1ca3421db23c2f5d91848b23728c70588ce8f26e"><code>1ca3421db23c</code></a> on 2026-12-28. Anything merged after that is not reflected here.</p>
