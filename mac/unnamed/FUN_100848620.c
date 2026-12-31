// FUN_100848620  macOS 0x100848620

undefined8 FUN_100848620(long param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  undefined8 local_40;
  undefined1 local_38;
  undefined1 local_37;
  
  if (0 < (int)param_2[3]) {
    iVar8 = 0;
    lVar7 = 8;
    do {
      iVar5 = *(int *)(param_2[2] + lVar7);
      lVar1 = *(long *)(param_1 + 0x70);
      uVar2 = *(undefined8 *)(param_2[2] + -8 + lVar7);
      if (iVar5 == -1) {
        uVar4 = *(uint *)(lVar1 + 0x60);
        if (uVar4 == (*(uint *)(lVar1 + 100) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,lVar1 + 0x58,8);
          uVar4 = *(uint *)(lVar1 + 0x60);
        }
        *(undefined8 *)(*(long *)(lVar1 + 0x58) + (long)(int)uVar4 * 8) = uVar2;
        *(int *)(lVar1 + 0x60) = *(int *)(lVar1 + 0x60) + 1;
      }
      else {
        uVar4 = *(uint *)(lVar1 + 0x70);
        if (uVar4 == (*(uint *)(lVar1 + 0x74) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,lVar1 + 0x68,0x10);
          uVar4 = *(uint *)(lVar1 + 0x70);
        }
        lVar3 = *(long *)(lVar1 + 0x68);
        lVar6 = (long)(int)uVar4 * 0x10;
        *(undefined8 *)(lVar3 + lVar6) = uVar2;
        *(int *)(lVar3 + 8 + lVar6) = iVar5;
        *(undefined4 *)(lVar3 + 0xc + lVar6) = 7;
        *(int *)(lVar1 + 0x70) = *(int *)(lVar1 + 0x70) + 1;
      }
      lVar7 = lVar7 + 0x10;
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)param_2[3]);
  }
  if (0 < (int)param_2[1]) {
    iVar8 = 0;
    lVar7 = 0;
    do {
      lVar1 = *param_2;
      local_40 = *(undefined8 *)(lVar1 + 0x10 + lVar7);
      local_38 = *(undefined1 *)(lVar1 + 0x18 + lVar7);
      local_37 = *(undefined1 *)(lVar1 + 0x19 + lVar7);
      iVar5 = FUN_100848120(param_1,&local_40,lVar1 + lVar7);
      if (iVar5 == 1) {
        return 1;
      }
      lVar7 = lVar7 + 0x20;
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)param_2[1]);
  }
  return 0;
}

