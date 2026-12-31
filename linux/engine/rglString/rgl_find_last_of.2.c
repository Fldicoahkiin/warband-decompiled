// rglString::rgl_find_last_of(rglString const&) const  Linux 0xded820

/* rglString::rgl_find_last_of(rglString const&) const */

int __thiscall rglString::rgl_find_last_of(rglString *this,rglString *param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  
  iVar3 = *(int *)(this + 0x14);
  iVar5 = iVar3 + -1;
  if (0 < iVar5) {
    lVar6 = 0;
    uVar7 = (ulong)(*(int *)(param_1 + 0x14) - 1);
    do {
      if (0 < *(int *)(param_1 + 0x14)) {
        pcVar4 = *(char **)(param_1 + 8);
        pcVar1 = pcVar4 + uVar7 + 1;
        pcVar2 = pcVar4 + uVar7;
        while( true ) {
          if (*pcVar4 == *(char *)(*(long *)(this + 8) + lVar6)) {
            iVar3 = (int)lVar6;
          }
          if (pcVar2 == pcVar4) break;
          pcVar4 = pcVar4 + 1;
          if (pcVar4 == pcVar1) {
                    /* WARNING: Subroutine does not return */
            FUN_00deb840();
          }
        }
      }
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 < iVar5);
  }
  return iVar3;
}

