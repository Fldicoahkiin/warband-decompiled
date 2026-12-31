// _hkAgent1nMachine_Destroy  Windows 0x6fc9c0

void FUN_006fc9c0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  LPVOID pvVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  
  puVar1 = (undefined4 *)*param_1;
  piVar4 = (int *)*puVar1;
  iVar6 = 0;
  do {
    while( true ) {
      iVar2 = *piVar4;
      piVar7 = piVar4 + 4;
      do {
        piVar8 = piVar7;
        switch((char)*piVar7) {
        case '\0':
          piVar8 = (int *)((int)piVar7 + (uint)*(byte *)((int)piVar7 + 3));
          break;
        case '\x01':
          puVar1 = (undefined4 *)puVar1[iVar6];
          if (puVar1 != (undefined4 *)0x0) {
            pvVar5 = TlsGetValue(DAT_02dad240);
            if (*(int *)((int)pvVar5 + 0x94) < *(int *)((int)pvVar5 + 0x34)) {
              *(int *)((int)pvVar5 + 0x94) = *(int *)((int)pvVar5 + 0x94) + 1;
              *puVar1 = *(undefined4 *)((int)pvVar5 + 0x90);
              *(undefined4 **)((int)pvVar5 + 0x90) = puVar1;
            }
            else {
              FUN_00645620(0xb,puVar1,0x20);
            }
          }
          iVar6 = param_1[2];
          if (-1 < iVar6) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(*param_1,iVar6 * 4,0x18);
          }
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = param_1[2] & 0xc0000000U | 0x80000000;
          return;
        case '\x02':
        case '\x03':
        case '\x06':
        case '\n':
        case '\v':
        case '\x0e':
          piVar8 = (int *)((int)piVar7 + (uint)*(byte *)((int)piVar7 + 3));
          (**(code **)((uint)*(byte *)((int)piVar7 + 1) * 0x50 + 0x16b4 + param_2))
                    (piVar7,piVar7 + 4,param_3,param_4,param_2);
          break;
        case '\x04':
        case '\x05':
        case '\f':
        case '\r':
          piVar8 = (int *)((int)piVar7 + (uint)*(byte *)((int)piVar7 + 3));
          (**(code **)((uint)*(byte *)((int)piVar7 + 1) * 0x50 + 0x16b4 + param_2))
                    (piVar7,piVar7 + 8,param_3,param_4,param_2);
        }
        piVar7 = piVar8;
      } while (piVar8 < (int *)(iVar2 + 0x10 + (int)piVar4));
      puVar3 = (undefined4 *)puVar1[iVar6];
      iVar6 = iVar6 + 1;
      if (puVar3 != (undefined4 *)0x0) break;
LAB_006fcac2:
      piVar4 = *(int **)(*param_1 + iVar6 * 4);
    }
    pvVar5 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar5 + 0x94) < *(int *)((int)pvVar5 + 0x34)) {
      *(int *)((int)pvVar5 + 0x94) = *(int *)((int)pvVar5 + 0x94) + 1;
      *puVar3 = *(undefined4 *)((int)pvVar5 + 0x90);
      *(undefined4 **)((int)pvVar5 + 0x90) = puVar3;
      goto LAB_006fcac2;
    }
    FUN_00645620(0xb,puVar3,0x20);
    piVar4 = *(int **)(*param_1 + iVar6 * 4);
  } while( true );
}

