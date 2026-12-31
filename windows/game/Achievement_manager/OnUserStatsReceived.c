// Achievement_manager::OnUserStatsReceived(UserStatsReceived_t*)  Windows 0x49bce0

void __thiscall FUN_0049bce0(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int unaff_EDI;
  undefined4 *puVar9;
  int local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  char acStack_84 [4];
  char local_80 [128];
  
  if (((*(int *)(param_1 + 0x36b4) != 0) && (*(int *)(param_1 + 0x36a8) == *param_2)) &&
     (*(int *)(param_1 + 0x36ac) == param_2[1])) {
    if (param_2[2] == 1) {
      (**(code **)(PTR_vftable_008617a0 + 0x28))("Received stats and achievements from Steam\n");
      *(undefined1 *)(param_1 + 0x36b8) = 1;
      iVar8 = param_1 + 0x40;
      iVar6 = 0x51;
      while( true ) {
        iVar1 = **(int **)(param_1 + 0x36b4);
        uVar3 = FUN_00452f30(iVar8 + 0x90);
        (**(code **)(iVar1 + 0x18))(uVar3);
        iVar8 = iVar8 + 0xac;
        iVar6 = iVar6 + -1;
        if (iVar6 == 0) break;
        param_1 = unaff_EDI;
      }
      piVar7 = (int *)(unaff_EDI + 0xd4);
      local_90 = 0x51;
      do {
        if ((0 < *piVar7) && (iVar8 = 0, 0 < *piVar7)) {
          do {
            uVar3 = FUN_00452f30(iVar8);
            _sprintf(acStack_84,"%s_%d",uVar3);
            cVar2 = (**(code **)(**(int **)(unaff_EDI + 0x36b4) + 8))(acStack_84,&uStack_8c);
            iVar6 = piVar7[2];
            if (cVar2 == '\0') {
              uStack_88 = 0xffffffff;
              if (iVar6 == 0) {
                uVar4 = 0;
              }
              else {
                uVar4 = piVar7[4] - iVar6 >> 2;
              }
              puVar5 = (undefined4 *)piVar7[3];
              if (uVar4 <= (uint)((int)puVar5 - iVar6 >> 2)) {
                puVar9 = &uStack_88;
                goto LAB_0049be5d;
              }
              *puVar5 = 0xffffffff;
              piVar7[3] = (int)(puVar5 + 1);
            }
            else {
              if (iVar6 == 0) {
                uVar4 = 0;
              }
              else {
                uVar4 = piVar7[4] - iVar6 >> 2;
              }
              puVar5 = (undefined4 *)piVar7[3];
              if ((uint)((int)puVar5 - iVar6 >> 2) < uVar4) {
                *puVar5 = uStack_8c;
                piVar7[3] = (int)(puVar5 + 1);
              }
              else {
                puVar9 = &uStack_8c;
LAB_0049be5d:
                FUN_00438900(puVar5,1,puVar9);
              }
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < *piVar7);
        }
        piVar7 = piVar7 + 0x2b;
        local_90 = local_90 + -1;
        if (local_90 == 0) {
          return;
        }
      } while( true );
    }
    __snprintf(local_80,0x80,"RequestStats - failed, %d\n",param_2[2]);
    (**(code **)(PTR_vftable_008617a0 + 0x28))(local_80);
  }
  return;
}

