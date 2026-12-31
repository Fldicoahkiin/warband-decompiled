// rglRender_context::pre_process_for_textures(bool const&)  macOS 0x10090361c

int FUN_10090361c(long param_1,char *param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  
  iVar3 = 0;
  if ((DAT_1014b37d4 != 0 || DAT_1014651ec != 0) &&
     (lVar2 = *(long *)(param_1 + 600), *(long *)(param_1 + 0x260) != lVar2)) {
    uVar4 = 0;
    iVar3 = 0;
    do {
      lVar2 = *(long *)(*(long *)(*(long *)(lVar2 + uVar4 * 8) + 0x940) + 0x150);
      if (*param_2 == '\0') {
        lVar5 = 0;
        do {
          lVar1 = *(long *)(lVar2 + 0x170 + lVar5 * 8);
          if (((lVar1 != 0) && ((*(byte *)(lVar1 + 0xbb) & 0x10) != 0)) &&
             (*(int *)(lVar1 + 0xf4) == 0)) {
            FUN_100905786();
            iVar3 = iVar3 + 1;
          }
          lVar5 = lVar5 + 1;
        } while (lVar5 != 5);
      }
      else if ((((*(byte *)(lVar2 + 0xb1) & 0x30) != 0) &&
               (lVar2 = *(long *)(lVar2 + 0x170), lVar2 != 0)) &&
              (((*(byte *)(lVar2 + 0xbb) & 0x10) != 0 && (*(int *)(lVar2 + 0xf4) == 0)))) {
        FUN_100905786();
        iVar3 = iVar3 + 1;
      }
      uVar4 = uVar4 + 1;
      lVar2 = *(long *)(param_1 + 600);
    } while (uVar4 < (ulong)(*(long *)(param_1 + 0x260) - lVar2 >> 3));
  }
  return iVar3;
}

