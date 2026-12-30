# Missing original Adventure Creator 1.00 binary

- Historical release date: February 1997.
- Status: **not recovered**.
- The adjacent `orig/archives/unattributed/ac_100.zip` is Service Release 1 (December 1998), not this original release.
- Priority: highest. Search the author's original Xoom-hosted distribution and independent contemporaneous mirrors.
- Acceptance: preserve the untouched package, record source URL, retrieval time, byte length, SHA-256, list archive members, and verify internal version evidence.

The upstream AGS `Changes.txt` labels the original “VERSION 1.00, FEBRUARY 1997”. Chris Jones' later interview distinguishes completion in 1995 from the first web upload in mid-1997.


## Author-hosted archive lead

A specific historical source has been identified: Chris Jones's Xoom account at `http://members.xoom.com/dosuser/`, with the Adventure Creator page at `http://members.xoom.com/dosuser/ac.htm`.

Evidence:
- Chris Jones's interview in *The Inventory*, issue 14, says he uploaded Adventure Creator to Xoom in mid-1997: [archived issue text](https://doczz.net/doc/3253151/issue-%2314-of-the-inventory).
- The [Filesystems HOWTO](https://www.faqs.org/docs/Linux-HOWTO/Filesystems-HOWTO.html) identifies Chris Jones as the author of LFNDOS and gives the same Xoom account URL.
- A [May 2000 GameDev.net post](https://gamedev.net/forums/topic/13229-list-of-quotallquot-the-opensource-engines/) links the exact `/dosuser/ac.htm` page.
- Wayback CDX indexes nine successful captures of `ac.htm` from 1999-02-24 through 2000-08-22, plus two captures of the account root. The replay service currently rate-limits page retrieval (HTTP 429); the CDX records do not expose the original download links.

This narrows the search to a known author-hosted page and its linked files, but **does not recover the February 1997 package**. Keep status as missing until the untouched archive is obtained, integrity-tested, hashed, and its internal version confirmed.


## SR-1 executable extraction

The preserved `ac_100.zip` is confirmed as Service Release 1 (December 1998), not the original February 1997 1.00 distribution. Its seven executable members have now been extracted byte-for-byte into [`sr1-1998/`](sr1-1998/README.md), with SHA-256 values and the source archive's Git blob identity recorded there.

This improves the recoverable SR-1 build corpus but does **not** close the missing original 1.00 release.
