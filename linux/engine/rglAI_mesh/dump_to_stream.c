// rglAI_mesh::dump_to_stream(rglIO_binary_stream&)  Linux 0xed9440

/* rglAI_mesh::dump_to_stream(rglIO_binary_stream&) */

void __thiscall rglAI_mesh::dump_to_stream(rglAI_mesh *this,rglIO_binary_stream *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  int iVar5;
  long in_FS_OFFSET;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  long local_30;
  
  iVar5 = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_40 = *(undefined4 *)(this + 0x60);
  local_3c = *(undefined4 *)(this + 0x80);
  local_38 = *(undefined4 *)(this + 0xa0);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_40);
  for (puVar1 = *(undefined8 **)(this + 0x48); puVar1 != (undefined8 *)0x0;
      puVar1 = (undefined8 *)*puVar1) {
    plVar3 = (long *)(**(code **)(*(long *)param_1 + 0x60))(param_1,puVar1 + 1);
    plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,(long)puVar1 + 0xc);
    (**(code **)(*plVar3 + 0x60))(plVar3,puVar1 + 2);
    *(int *)(puVar1 + 3) = iVar5;
    iVar5 = iVar5 + 1;
  }
  (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_3c);
  plVar3 = *(long **)(this + 0x68);
  if (plVar3 != (long *)0x0) {
    iVar5 = 0;
    do {
      local_34 = 0xffffffff;
      (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_34);
      (**(code **)(*(long *)param_1 + 0x30))(param_1,plVar3[1] + 0x18);
      (**(code **)(*(long *)param_1 + 0x30))(param_1,plVar3[2] + 0x18);
      local_34 = 0xffffffff;
      (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_34);
      local_34 = 0xffffffff;
      (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_34);
      *(int *)(plVar3 + 9) = iVar5;
      plVar3 = (long *)*plVar3;
      iVar5 = iVar5 + 1;
    } while (plVar3 != (long *)0x0);
  }
  (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_38);
  for (lVar2 = *(long *)(this + 0x88); lVar2 != 0; lVar2 = *(long *)(lVar2 + 0x20)) {
    iVar5 = 0;
    plVar3 = (long *)(lVar2 + 0x50);
    (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar2 + 0x70);
    if (0 < *(int *)(lVar2 + 0x70)) {
      do {
        lVar4 = *plVar3;
        iVar5 = iVar5 + 1;
        plVar3 = plVar3 + 1;
        (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar4 + 0x18);
      } while (iVar5 < *(int *)(lVar2 + 0x70));
      if (0 < *(int *)(lVar2 + 0x70)) {
        lVar4 = 0;
        do {
          (**(code **)(*(long *)param_1 + 0x30))(param_1,*(long *)(lVar2 + lVar4 * 8) + 0x48);
          iVar5 = (int)lVar4;
          lVar4 = lVar4 + 1;
        } while (iVar5 + 1 < *(int *)(lVar2 + 0x70));
      }
    }
    local_34 = 1;
    (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_34);
    (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar2 + 0xa0);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

