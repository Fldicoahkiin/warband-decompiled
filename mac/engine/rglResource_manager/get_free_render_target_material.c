// rglResource_manager::get_free_render_target_material(int, int, _D3DFORMAT, int)  macOS 0x100a5d5c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_100a5d5c0(int param_1,int param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 *local_38;
  
  plVar3 = DAT_10384bee8;
  for (plVar5 = DAT_10384bee0; local_38 = (undefined8 *)0x0, plVar5 != plVar3; plVar5 = plVar5 + 1)
  {
    puVar4 = (undefined8 *)*plVar5;
    lVar2 = puVar4[0x2e];
    if ((((lVar2 != 0) && (*(int *)(lVar2 + 0xb4) == 1)) && (*(int *)(lVar2 + 200) == param_4)) &&
       (((*(int *)(puVar4 + 0x14) == 0 && (*(int *)(lVar2 + 0xc0) == param_1)) &&
        ((*(int *)(lVar2 + 0xc4) == param_2 && (*(int *)(lVar2 + 0xcc) == param_3)))))) {
      if (*(char *)(lVar2 + 0xac) != '\0') goto LAB_100a5d790;
      FUN_100906406();
      lVar2 = *plVar5;
      *(undefined4 *)(lVar2 + 0xa0) = 1;
      if (lVar2 != 0) {
        return (undefined8 *)lVar2;
      }
      plVar3 = DAT_10384bee8;
    }
  }
  puVar1 = operator_new__(0x1b8);
  *puVar1 = 1;
  puVar4 = puVar1 + 1;
  FUN_100a5ae3a(puVar4);
  local_38 = puVar4;
  FUN_100ab186c(puVar1 + 2,"");
  FUN_100ab186c(puVar1 + 0x18,"shadow_shader");
  lVar2 = FUN_100a5cfd8(&DAT_10384ba20,param_1,param_2,param_3,1,param_4,0);
  puVar1[0x2f] = lVar2;
  *(byte *)(lVar2 + 0xbb) = *(byte *)(lVar2 + 0xbb) | 0x20;
  plVar3 = operator_new(0x18);
  plVar3[2] = (long)puVar4;
  plVar3[1] = (long)&DAT_10384bf70;
  *plVar3 = (long)DAT_10384bf70;
  DAT_10384bf70[1] = (long)plVar3;
  _DAT_10384bf80 = _DAT_10384bf80 + 1;
  DAT_10384bf70 = plVar3;
  *(undefined4 *)((long)puVar1 + 0xac) = 0xffffffff;
  *(uint *)((long)puVar1 + 0xb4) = DAT_10384ba24;
  DAT_10384ba24 = DAT_10384ba24 + 1;
  if (1000 < DAT_10384ba24) {
    DAT_10384ba24 = 1;
  }
  if (DAT_10384bee8 == DAT_10384bef0) {
    FUN_10095ebe0(&DAT_10384bee0,&local_38);
  }
  else {
    *DAT_10384bee8 = (long)puVar4;
    DAT_10384bee8 = DAT_10384bee8 + 1;
  }
  puVar4 = local_38;
LAB_100a5d790:
  *(undefined4 *)(puVar4 + 0x14) = 1;
  return puVar4;
}

