# Space Station Keeper v1.00: A Dungeon Keeper clone  (c) 1998 Chris Jones

*Alpha release 3, January 1999*

### Note: Before Playing The Game, Please Read The Whole Of This File. It

### Contains Important Information On Known Bugs And Other Matters.


This document contains the following sections:
  1. Introduction
  2. Playing SSK
  3. Revision History
  4. Known Bugs
  5. Reporting bugs
  6. Advanced information

## 1. Introduction

As this is an alpha release the documentation has  not been written yet.
If you've played Bullfrog's Dungeon Keeper, it's fairly similar and you
shouldn't have much trouble. If not, then the first few levels are a
tutorial anyway, which should teach you how to play the game.

Documentation will appear in the final release, until then this document
just contains a brief intro, a "what's new" list and a known bugs list.

### System Requirements

Space Station Keeper requires the following:
- 386 or higher processor (Pentium-90 or higher recommended)
- 2 Mb hard disk space
- 4 Mb RAM (less is acceptable but game performance will degrade)
- DOS 3.3 or above (or Windows 95/98)
- Microsoft compatible mouse with DOS driver loaded
- VGA or better display
Optionally supported:
- Sound Blaster, Adlib and compatibles
- IPX network for multiplayer games


## 2. Notes -- Playing SSK

To play the game from the beginning, just type SSK.
If you want to start a particular level (for testing only, won't be available
in final release), type SSK level_number. For example, SSK 2 will start you
on level 2.
There are currently only 7 levels, so don't try anything higher.

To have a multiplayer game (2 players IPX network only at present), instead
of typing SSK to load, type  NETSETUP  to load the game. Then choose
Multiplayer from the main menu. Once both players have clicked Multiplayer,
either player can choose the game settings and click start.

To save your game position, hit F5. To load a previously saved game, hit F7.
(save and load also work in multiplayer).
You can only have one normal and one multiplayer save game position at present.
To quit the game, hit ESC.

BACKGROUND MUSIC - The game will play the file SSK.MID as background music
during the game. You can replace the one provided (The Simpsons theme) with
any MIDI file and that will play instead.

IMPORTANT NOTE - this alpha doesn't have an "expiry date" when it will stop
working; however you should check the website periodically to see if a newer
version is available.

## 3. Revision History

v1.00.36  added support for fortified walls, alpha release 3
v1.00.35  allows no portals on level. added player1.totalcreatures to script
            support. added support for 2-player co-op maps. Minor bug fixes,
            including save game fixes.
v1.00.34  added support for unclaimed creatures (eg. in secret areas) and
            for setting creature skill when placing on level.
v1.00.33  the small map is now scrollable, 3-player now possible
v1.00.32  documentation updated, alpha release 2
v1.00.31  new main menu front-end, instead of going straight into game
v1.00.30  computer players added, new level 7, fixed HasPortal bug
v1.00.29  added power room and ini file, fixed map gold bug in multiplayer
v1.00.28  added water spell, fixed multiplayer bugs
v1.00.27  added workshop, fixed imp tesla bug
v1.00.26  fixed bug which caused "couldn't find route" error when too many
            squares had been mined out
v1.00.25  added multiplayer support
v1.00.24  fixed bug which was leaving two bodies when an imp died
v1.00.23  DPMI fixes, added music & SFX
v1.00.22  ported to DPMI - no more memory problems
v1.00.21  alpha release 1

## 4. Known bugs

- when you complete a level, the game leaks about 2 Mb of memory, so
   you may find you are running out of memory after a few levels; to solve
   this, restart your level using SSK level_number, or save, quit, re-load.
- the creature movement AI is a bit thick, and so you might find a creature
   walking up to one end of a room and back just to move one square, but it
   will get there in the end (unlike if you've played Future Conflict!)
- the game will slow considerably while a text caption is displayed at the
   bottom of the screen. Once you've read the caption, remove it by clicking
   on its icon to speed up the game. (This could be useful on fast machines:
   if the game runs too fast, bring up the objective and leave it on the
   screen).

## 5. Reporting bugs/comments

If you think you've found a bug, or if you encounter an "internal error",
e-mail me with the bug/error message with what you were doing at the time.
But first, MAKE SURE YOU'VE READ THIS FILE and that you're not reporting
an already-known bug.
See if you can get it to happen again from an easily created situation.
Also, say whether it always happens or seems to occur randomly:
For example, "whenever I drop a springer in the training room, the game
crashes" or "sometimes the game crashes when I drop a Springer in the training
room".
Or, any comments or suggestions generally about the game, send them to me:
it will help improve the game for everyone.

Internet addresses:
e-mail   dosuser@hotmail.com
website  http://members.xoom.com/dosuser/ssk.htm

## 6. Advanced Notes

### Autosave

When playing a multiplayer game, SSK will automatically save the game position
about every 10 seconds, in a file called DKAUTOSA.SAV. If the game should
crash, copy DKAUTOSA.SAV on top of DKNETSAV.SAV (on both computers) and then
use F7 to carry on playing. (This feature was introduced early on when the
game was not very stable; however now it is better and the autosave should
not be necessary).

### Serial Link Game

If you want a serial link multiplayer game, get a copy of REMSETUP.EXE from
my website or any other source, and use it in place of NETSETUP in the
multiplayer instructions above. This has not yet been tested but it should
work. (Feedback appreciated!)

WINDOWS (tm)
The game will run under Windows, however it will be slower because Windows
will cause any program running under it to slow down. For best results
exit Windows (Win9x  use DOS mode).
## 

## ACKNOWLEDGEMENTS & LEGAL STUFF

Uses CWSDPMI DPMI host (c) 1995-1997 by Charles W. Sandmann
Uses Allegro (c) 1994-1997 by Shawn Hargreaves
Built with DJGPP (c) 1995-1996 by DJ Delorie and others

### Disclaimer:

### This Software Is Provided "As-Is" With Absolutely No Warranty.

### In No Event Can Chris Jones Or Anyone Else Be Held Responsible If Your

### Computer Blows Up, Starts Telling Strange Jokes, Fills With Water Or Anything

### Else Which Happens To Your Computer After Using The Software.


### This File And The Software Are The Copyright Of Chris Jones. Modification Of

### The Software Or Selling For Profit Without The Consent Of The Author Is

### Not Allowed. Disobey And You May Be Hunted Down With Spears And Sub-Machine

### Guns And Then Maybe Prosecuted To The Extent Of The Law.


### Add-Ons To The Software ("Extra Levels") Created By The User Are The User'S

### Property And Are Distributed Under Whatever Scheme The User States.

### Chris Jones Is Not Responsible For These Add-Ons And Cannot Be Held

### Responsible For Anything Which Happens Due To The Use Of Them.


Ahhh, that's better. Why do people always write disclaimers in capital
letters, anyway?
