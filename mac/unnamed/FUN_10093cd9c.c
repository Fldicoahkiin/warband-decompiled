// FUN_10093cd9c  macOS 0x10093cd9c

void FUN_10093cd9c(long param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  int local_34;
  
  lVar2 = param_1 + 0x870;
  FUN_10093d488(lVar2);
  FUN_10093d4e0(lVar2,param_2);
  lVar2 = FUN_100909698(lVar2,*(undefined4 *)(param_1 + 0x738));
  iVar1 = *(int *)(lVar2 + 0x278);
  if ((ulong)(*(long *)(lVar2 + 0x268) - *(long *)(lVar2 + 0x260) >> 5) < (ulong)(long)iVar1) {
    FUN_1008e045c(&DAT_10145cd20,
                  "\nERROR:rgl_assert failed: num_stacks is larger than the real stacks vector\n");
    iVar1 = *(int *)(lVar2 + 0x278);
  }
  if (0 < iVar1) {
    lVar4 = param_1 + 0x164e8;
    uVar5 = 0;
    do {
      lVar6 = uVar5 * 0x20;
      local_34 = *(int *)(*(long *)(lVar2 + 0x260) + 4 + lVar6);
      if ((local_34 < 0) || (*(int *)(param_1 + 0x141b0) <= local_34)) {
        plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,"\nERROR:rgl_assert failed: cur_troop_id:");
        plVar3 = (long *)(**(code **)(*plVar3 + 0x30))(plVar3,&local_34);
        (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
      }
      if ((*(byte *)(*(long *)(param_1 + 0x141a8) + 0x268 + (long)local_34 * 0x1070) & 0x10) == 0) {
        (**(code **)(*param_2 + 0x60))(param_2,*(long *)(lVar2 + 0x260) + 0x18 + lVar6);
        (**(code **)(*param_2 + 0x30))(param_2,*(long *)(lVar2 + 0x260) + 0x14 + lVar6);
        if (uVar5 < 0x20) {
          lVar6 = 0;
          do {
            (**(code **)(*param_2 + 0x30))(param_2,lVar4 + lVar6);
            lVar6 = lVar6 + 4;
          } while (lVar6 != 0x80);
        }
      }
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x80;
    } while ((long)uVar5 < (long)*(int *)(lVar2 + 0x278));
  }
  return;
}

