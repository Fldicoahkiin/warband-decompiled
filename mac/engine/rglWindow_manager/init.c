// rglWindow_manager::init()  macOS 0x100a20cec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a20cec(void)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  
  _DAT_10383f010 = 0;
  lVar5 = 0;
  do {
    (&DAT_103849f18)[lVar5] = 0x49742400;
    (&DAT_103849f98)[lVar5] = 0x3dcccccd;
    iVar7 = (&DAT_10383f0d8)[lVar5 * 0x6a];
    if (0 < iVar7) {
      lVar4 = 0;
      do {
        plVar1 = &DAT_10383f068 + lVar5 * 0x35 + lVar4 * 3;
        lVar3 = plVar1[-1];
        lVar6 = *plVar1;
        if (*plVar1 != lVar3) {
          uVar8 = 0;
          do {
            lVar6 = *(long *)(lVar3 + uVar8 * 8);
            if (lVar6 != 0) {
              *(undefined8 *)(lVar6 + 0x150) = 0;
              plVar2 = *(long **)(lVar3 + uVar8 * 8);
              if ((plVar2 != (long *)0x0) && ((char)plVar2[0x79] == '\0')) {
                (**(code **)(*plVar2 + 8))();
                lVar3 = (&DAT_10383f060)[lVar5 * 0x35 + lVar4 * 3];
              }
            }
            *(undefined8 *)(lVar3 + uVar8 * 8) = 0;
            uVar8 = uVar8 + 1;
            lVar3 = (&DAT_10383f060)[lVar5 * 0x35 + lVar4 * 3];
          } while (uVar8 < (ulong)(*plVar1 - lVar3 >> 3));
          iVar7 = (&DAT_10383f0d8)[lVar5 * 0x6a];
          lVar6 = lVar3;
        }
        *plVar1 = lVar6;
        lVar4 = lVar4 + 1;
      } while (lVar4 < iVar7);
    }
    FUN_1008d7392(&DAT_103842518 + lVar5 * 0x3d0);
    *(undefined8 *)(&DAT_103842668 + lVar5 * 0x3d0) = 0;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x20);
  DAT_101465048 = 1;
  return;
}

