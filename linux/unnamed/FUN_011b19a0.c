// FUN_011b19a0  Linux 0x11b19a0

int FUN_011b19a0(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  long *plVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *in_FS_OFFSET;
  bool bVar7;
  undefined8 *local_38 [2];
  
  local_38[0] = (undefined8 *)0x0;
  iVar4 = (**(code **)(*param_1 + 0x38))(param_1,param_2,local_38);
  if (*(short *)((long)param_2 + 10) != 0) {
    do {
      uVar1 = *(uint *)(param_2 + 1);
      LOCK();
      bVar7 = uVar1 == *(uint *)(param_2 + 1);
      if (bVar7) {
        *(uint *)(param_2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*param_2 + 0x20))(param_2);
    }
  }
  if (iVar4 == 0) {
    iVar4 = (**(code **)(*param_1 + 0x28))(param_1,param_3,param_4);
  }
  if (local_38[0] == (undefined8 *)0x0) {
    return iVar4;
  }
  puVar2 = (undefined8 *)local_38[0][2];
  puVar6 = local_38[0];
  if (puVar2 == (undefined8 *)0x0) goto LAB_011b1a63;
  puVar6 = (undefined8 *)*puVar2;
  if (local_38[0] == (undefined8 *)*puVar2) {
    *puVar2 = 0;
  }
  else {
    for (; local_38[0] != (undefined8 *)puVar6[1]; puVar6 = (undefined8 *)puVar6[1]) {
    }
    puVar6[1] = local_38[0][1];
  }
  local_38[0][2] = 0;
  puVar5 = (undefined8 *)*local_38[0];
  puVar2 = local_38[0];
  do {
    puVar6 = puVar5;
    if (puVar6 == (undefined8 *)0x0) {
      if ((undefined8 *)puVar2[1] == (undefined8 *)0x0) {
        puVar5 = (undefined8 *)puVar2[2];
        puVar6 = puVar5;
      }
      else {
        puVar5 = (undefined8 *)puVar2[2];
        puVar6 = (undefined8 *)puVar2[1];
      }
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = 0;
      }
      plVar3 = (long *)puVar2[3];
      if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
        do {
          uVar1 = *(uint *)(plVar3 + 1);
          LOCK();
          bVar7 = uVar1 == *(uint *)(plVar3 + 1);
          if (bVar7) {
            *(uint *)(plVar3 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar7);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*plVar3 + 0x20))();
        }
      }
      puVar2[3] = 0;
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),puVar2,0x20);
      if (puVar6 == (undefined8 *)0x0) {
        return iVar4;
      }
    }
LAB_011b1a63:
    puVar5 = (undefined8 *)*puVar6;
    puVar2 = puVar6;
  } while( true );
}

