---
title: "s_externalEaxMan"
layout: reference
generated: true
nav_exclude: true
search_exclude: false
description: "Load from the game folder instead of using the built-in EalMan"
---

# `s_externalEaxMan`

<span class="label ref-origin ref-origin-taystjk">TaystJK</span>

Load from the game folder instead of using the built-in EalMan

## At a glance

| Field | Value |
|:--|:--|
| Default | `0` |
| Value type | `bool` |
| Restart | Yes; the value is latched. |
| Manually settable | Yes |
| Cheat protected | No |
| Network scope | `client-only`: Local to the client/UI/renderer. |
| Category | Engine & diagnostics |
| Module | `engine-client` |
| Renderer | All / not renderer-specific |
| Derivation | `documented` |
| Confidence | `high` |
| Added | 2026-12-27 in [`22e0467c3`](https://github.com/taysta/TaystJK/commit/22e0467c3fd8ce055e4eb2df947812ba2f69586f) ([how to compare this against your build](/TaystJK/features/whats-new/#how-to-tell-what-your-build-has)) |
| In-game xdocs | No |
| In-game menu | No |

## Values

| Value | Meaning | Evidence |
|:--|:--|:--|
| `0` | Disabled. | [codemp/client/snd_dma.cpp:5482](https://github.com/taysta/TaystJK/blame/1ca3421db23c2f5d91848b23728c70588ce8f26e/codemp/client/snd_dma.cpp#L5482) |
| `1` | Enabled. | [codemp/client/snd_dma.cpp:5482](https://github.com/taysta/TaystJK/blame/1ca3421db23c2f5d91848b23728c70588ce8f26e/codemp/client/snd_dma.cpp#L5482) |

## Flags

- `CVAR_ARCHIVE_ND`: saved to configuration without marking the cvar as user-created
- `CVAR_LATCH`: latched until the relevant subsystem or map is restarted
- `CVAR_PROTECTED`: protected from unsafe remote changes

## Provenance

Origin: <span class="label ref-origin ref-origin-taystjk">TaystJK</span>

- Ultimate-origin introduction: [`22e0467c3fd8`](https://github.com/taysta/TaystJK/commit/22e0467c3fd8ce055e4eb2df947812ba2f69586f) in <span class="label ref-origin ref-origin-taystjk">TaystJK</span> (content authored `2026-12-24`, PR opened `2026-12-24`, integrated `2026-12-26`)
- Origin pull request: [#434](https://github.com/taysta/TaystJK/pull/434)
- Upstream registration evidence: [codemp/client/snd_dma.cpp:569](https://github.com/taysta/TaystJK/blame/1ca3421db23c2f5d91848b23728c70588ce8f26e/codemp/client/snd_dma.cpp#L569)
- Attribution method: `earliest-authored-project-introduction`
- Attribution confidence: `high`

### Dated project introductions

Authored dates come from the exact registration's first content commit, PR dates identify when work was proposed to each project, and integration dates come from each first-parent mainline. A project merging first does not override earlier upstream authorship or submission.

| Project | Authored | PR opened | Integrated | Commit | Relationship |
|:--|:--|:--|:--|:--|:--|
| <span class="label ref-origin ref-origin-taystjk">TaystJK</span> | `2026-12-24` | [2026-12-24](https://github.com/taysta/TaystJK/pull/434) | `2026-12-26` | [`22e0467c3fd8`](https://github.com/taysta/TaystJK/commit/22e0467c3fd8ce055e4eb2df947812ba2f69586f) | Ultimate origin |

## Evidence

- registration: [codemp/client/snd_dma.cpp:583](https://github.com/taysta/TaystJK/blame/1ca3421db23c2f5d91848b23728c70588ce8f26e/codemp/client/snd_dma.cpp#L583) (Cvar_Get); condition `defined(USE_OPENAL)`
- behavior: [codemp/client/snd_dma.cpp:5482](https://github.com/taysta/TaystJK/blame/1ca3421db23c2f5d91848b23728c70588ce8f26e/codemp/client/snd_dma.cpp#L5482)

<p class="page-provenance">Generated from source commit <a href="https://github.com/taysta/TaystJK/tree/1ca3421db23c2f5d91848b23728c70588ce8f26e"><code>1ca3421db23c</code></a> on 2026-12-28. Anything merged after that is not reflected here.</p>
