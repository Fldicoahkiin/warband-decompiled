// rglResource_manager::get_free_render_target_texture(int, int, _D3DFORMAT, int, int, _D3DMULTISAMPLE_TYPE)  macOS 0x100a5cfd8

undefined8 *
FUN_100a5cfd8(long param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 *local_40;
  int local_34;
  
  local_40 = (undefined8 *)0x0;
  plVar4 = *(long **)(param_1 + 0x490);
  plVar2 = *(long **)(param_1 + 0x498);
  if (plVar4 != plVar2) {
    do {
      puVar5 = (undefined8 *)*plVar4;
      if ((((*(int *)((long)puVar5 + 0xb4) == param_5) && (*(int *)(puVar5 + 0x19) == param_6)) &&
          (*(int *)((long)puVar5 + 0xcc) == param_4)) &&
         (((*(int *)(puVar5 + 0x14) == 0 && (*(int *)(puVar5 + 0x18) == param_2)) &&
          ((*(int *)((long)puVar5 + 0xc4) == param_3 && (*(int *)((long)puVar5 + 0xd4) == param_7)))
          ))) {
        *(undefined4 *)(puVar5 + 0x14) = 1;
        if (*(char *)((long)puVar5 + 0xac) == '\0') {
          local_34 = param_2;
          FUN_100906406(puVar5);
          puVar5 = (undefined8 *)*plVar4;
          param_2 = local_34;
        }
        if (puVar5 != (undefined8 *)0x0) {
          return puVar5;
        }
        plVar2 = *(long **)(param_1 + 0x498);
      }
      plVar4 = plVar4 + 1;
    } while (plVar4 != plVar2);
  }
  local_40 = (undefined8 *)0x0;
  puVar3 = operator_new__(0x120);
  *puVar3 = 1;
  puVar5 = puVar3 + 1;
  local_34 = param_4;
  FUN_100a5acd8(puVar5);
  local_40 = puVar5;
  FUN_100ab186c(puVar3 + 2,"render_target");
  *(int *)((long)puVar3 + 0xbc) = param_5;
  *(int *)(puVar3 + 0x1a) = param_6;
  *(int *)(puVar3 + 0x19) = param_2;
  *(int *)((long)puVar3 + 0xcc) = param_3;
  *(int *)((long)puVar3 + 0xd4) = local_34;
  *(int *)((long)puVar3 + 0xdc) = param_7;
  plVar4 = operator_new(0x18);
  plVar4[2] = (long)puVar5;
  plVar4[1] = param_1 + 0x550;
  lVar1 = *(long *)(param_1 + 0x550);
  *plVar4 = lVar1;
  *(long **)(lVar1 + 8) = plVar4;
  *(long **)(param_1 + 0x550) = plVar4;
  *(long *)(param_1 + 0x560) = *(long *)(param_1 + 0x560) + 1;
  if (*(undefined8 **)(param_1 + 0x480) == *(undefined8 **)(param_1 + 0x488)) {
    FUN_100a5d1e4(param_1 + 0x478,&local_40);
  }
  else {
    **(undefined8 **)(param_1 + 0x480) = puVar5;
    *(long *)(param_1 + 0x480) = *(long *)(param_1 + 0x480) + 8;
  }
  *(undefined4 *)(puVar3 + 0x15) = 1;
  FUN_100906406(puVar5);
  if (*(undefined8 **)(param_1 + 0x498) == *(undefined8 **)(param_1 + 0x4a0)) {
    FUN_100a5d1e4(param_1 + 0x490,&local_40);
  }
  else {
    **(undefined8 **)(param_1 + 0x498) = puVar5;
    *(long *)(param_1 + 0x498) = *(long *)(param_1 + 0x498) + 8;
  }
  return puVar5;
}

