// FUN_0064d930  Windows 0x64d930

void FUN_0064d930(int param_1,undefined4 param_2,int *param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char *pcVar11;
  int iVar12;
  bool bVar13;
  int local_4c;
  int local_48;
  undefined4 uStack_30;
  undefined4 uStack_18;
  
  if (param_1 != 0) {
    iVar3 = FUN_00648ed0();
    local_4c = 0;
    if (0 < iVar3) {
      do {
        piVar4 = (int *)FUN_00648ee0(local_4c);
        if ((*(ushort *)(piVar4 + 4) >> 9 & 1) == 0) {
          switch((char)piVar4[3]) {
          case '\x14':
            if (*(char *)((int)piVar4 + 0xd) == '\x19') {
              iVar6 = *piVar4;
              uVar9 = *(undefined4 *)((uint)*(ushort *)((int)piVar4 + 0x12) + param_1);
              uVar10 = FUN_00654000(param_3);
              FUN_0064d3e0(iVar6,uVar9,uVar10);
            }
            break;
          case '\x16':
            puVar5 = (undefined4 *)((uint)*(ushort *)((int)piVar4 + 0x12) + param_1);
            uVar2 = puVar5[2];
            if ((-1 < (int)uVar2) || ((char)param_3[4] != '\0')) {
              uVar9 = puVar5[1];
              local_48 = FUN_0064d560(piVar4);
              if (-1 < local_48) {
                bVar13 = *(char *)((int)piVar4 + 0xd) == '\x14';
                pcVar11 = (char *)*piVar4;
                if (bVar13) {
                  (**(code **)(*param_3 + 0x18))(pcVar11);
                  pcVar11 = "array";
                }
                FUN_0064d430(pcVar11,*puVar5,uVar9,uVar2 & 0x3fffffff,local_48,param_3);
                FUN_0064d800(piVar4,*puVar5,uVar9,param_3);
                if (bVar13) {
                  (**(code **)(*param_3 + 0x1c))();
                }
              }
            }
            break;
          case '\x19':
            iVar6 = *piVar4;
            uVar1 = *(ushort *)((int)piVar4 + 0x12);
            uVar9 = FUN_00654000(param_3);
            FUN_0064d470(iVar6,(uint)uVar1 + param_1,uVar9);
            break;
          case '\x1a':
            FUN_00656130(param_1,piVar4);
            iVar6 = FUN_006562f0(0);
            uVar9 = *(undefined4 *)(iVar6 + 4);
            iVar6 = FUN_0064d560(piVar4);
            if (-1 < iVar6) {
              (**(code **)(*param_3 + 0x18))(*piVar4);
              FUN_0064d430(*piVar4,uStack_30,uVar9,uVar9,local_48,param_3);
              FUN_0064d800(piVar4,uStack_30,uVar9,param_3);
              (**(code **)(*param_3 + 0x1c))();
            }
            break;
          case '\x1b':
            FUN_00656130(param_1,piVar4);
            piVar8 = (int *)FUN_00656300(0);
            iVar6 = piVar8[2];
            iVar12 = *piVar8;
            if (((0 < iVar6) && (iVar12 != 0)) && (piVar8[1] != 0)) {
              (**(code **)(*param_3 + 0x18))(*piVar4);
              local_48 = *piVar4;
              uVar9 = FUN_00649030(param_3);
              FUN_0064d430(local_48,iVar12,iVar6,iVar6,uVar9);
              FUN_0064d760(*piVar4,uStack_18,iVar12,iVar6,param_3);
              (**(code **)(*param_3 + 0x1c))();
            }
            break;
          case '\x1c':
            iVar6 = *(int *)((uint)*(ushort *)((int)piVar4 + 0x12) + param_1);
            if ((iVar6 != 0) &&
               (iVar12 = *(int *)((uint)*(ushort *)((int)piVar4 + 0x12) + param_1 + 4), iVar12 != 0)
               ) {
              FUN_0064d3e0(*piVar4,iVar6,iVar12,param_3);
            }
            break;
          case '\x1d':
            FUN_00656130(param_1,piVar4);
            iVar6 = FUN_00654030();
            if (iVar6 < 2) {
              puVar5 = (undefined4 *)FUN_006561d0(0);
              FUN_0064d3a0(piVar4,*puVar5,param_3);
            }
            else {
              iVar12 = 0;
              if (0 < iVar6) {
                do {
                  puVar5 = (undefined4 *)FUN_006561d0(iVar12);
                  FUN_0064d3a0(piVar4,*puVar5,param_3);
                  iVar12 = iVar12 + 1;
                } while (iVar12 < iVar6);
              }
            }
            break;
          case '!':
            FUN_00656130(param_1,piVar4);
            iVar6 = FUN_00654030();
            if (iVar6 < 2) {
              puVar7 = (uint *)FUN_006561e0(0);
              FUN_0064d3a0(piVar4,*puVar7 & 0xfffffffe,param_3);
            }
            else {
              iVar12 = 0;
              if (0 < iVar6) {
                do {
                  puVar7 = (uint *)FUN_006561e0(iVar12);
                  FUN_0064d3a0(piVar4,*puVar7 & 0xfffffffe,param_3);
                  iVar12 = iVar12 + 1;
                } while (iVar12 < iVar6);
              }
            }
          }
        }
        local_4c = local_4c + 1;
      } while (local_4c < iVar3);
    }
  }
  return;
}

