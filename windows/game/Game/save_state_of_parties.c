// Game::save_state_of_parties(rglIO_Stream&)  Windows 0x5519c0

void __thiscall FUN_005519c0(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack0000000c;
  int iStack_8;
  int iStack_4;
  
  piVar1 = param_2;
  FUN_00551000();
  FUN_005482d0(param_2);
  uVar2 = *(uint *)(param_1 + 0x6cc);
  if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar2);
  }
  uVar2 = FUN_004a1f70(uVar2);
  iVar3 = (uVar2 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4);
  if ((uint)(*(int *)(iVar3 + 0x248) - *(int *)(iVar3 + 0x244) >> 5) < *(uint *)(iVar3 + 0x250)) {
    (**(code **)(PTR_vftable_008617a0 + 0x28))
              ("\nERROR:rgl_assert failed: num_stacks is larger than the real stacks vector\n");
  }
  iVar7 = 0;
  if (0 < *(int *)(iVar3 + 0x250)) {
    iStack0000000c = iStack_8 + 0x16254;
    param_2 = (int *)0x0;
    do {
      iStack_4 = *(int *)((int)param_2 + 4 + *(int *)(iVar3 + 0x244));
      if ((iStack_4 < 0) || (*(int *)(iStack_8 + 0x140f4) <= iStack_4)) {
        piVar4 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                                  ("\nERROR:rgl_assert failed: cur_troop_id:");
        piVar4 = (int *)(**(code **)(*piVar4 + 0x20))(&iStack_8);
        (**(code **)(*piVar4 + 0x28))(&DAT_007bf1fc);
      }
      if ((*(uint *)(iStack_4 * 0xfc8 + 0x248 + *(int *)(iStack_8 + 0x140f0)) & 0x10) == 0) {
        (**(code **)(*piVar1 + 0xc))((int)param_2 + 0x18 + *(int *)(iVar3 + 0x244));
        (**(code **)(*piVar1 + 0x20))((int)param_2 + 0x14 + *(int *)(iVar3 + 0x244));
        if (iVar7 < 0x20) {
          iVar5 = 0x20;
          iVar6 = iStack0000000c;
          do {
            (**(code **)(*piVar1 + 0x20))(iVar6);
            iVar6 = iVar6 + 4;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
      }
      iStack0000000c = iStack0000000c + 0x80;
      iVar7 = iVar7 + 1;
      param_2 = (int *)((int)param_2 + 0x20);
    } while (iVar7 < *(int *)(iVar3 + 0x250));
  }
  return;
}

