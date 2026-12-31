// rglMesh_lod::insert_mesh_lod_copy(rglMesh_lod const&, int, rglMatrix_frame const&, unsigned int const&)  macOS 0x100a3384a

void FUN_100a3384a(long param_1,ulong *param_2,int param_3,undefined8 param_4,undefined4 *param_5)

{
  long lVar1;
  undefined8 uVar2;
  void *pvVar3;
  long *plVar4;
  void *local_38;
  
  plVar4 = (long *)*param_2;
  if (plVar4 < (long *)param_2[1]) {
    do {
      if (param_3 == -1) {
        local_38 = (void *)FUN_1008d7db0(*plVar4);
        lVar1 = *plVar4;
        *(undefined8 *)((long)local_38 + 0x2b0) = *(undefined8 *)(lVar1 + 0x2b0);
        *(undefined8 *)((long)local_38 + 0x2a8) = *(undefined8 *)(lVar1 + 0x2a8);
        *(undefined8 *)((long)local_38 + 0x2a0) = *(undefined8 *)(lVar1 + 0x2a0);
        *(undefined8 *)((long)local_38 + 0x298) = *(undefined8 *)(lVar1 + 0x298);
        *(undefined8 *)((long)local_38 + 0x290) = *(undefined8 *)(lVar1 + 0x290);
        *(undefined8 *)((long)local_38 + 0x288) = *(undefined8 *)(lVar1 + 0x288);
        uVar2 = *(undefined8 *)(lVar1 + 0x278);
        *(undefined8 *)((long)local_38 + 0x280) = *(undefined8 *)(lVar1 + 0x280);
        *(undefined8 *)((long)local_38 + 0x278) = uVar2;
        if (*(undefined8 **)(param_1 + 8) == *(undefined8 **)(param_1 + 0x10)) {
          FUN_1008d7c88(param_1,&local_38);
        }
        else {
          **(undefined8 **)(param_1 + 8) = local_38;
          *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 8;
        }
      }
      else {
        pvVar3 = operator_new(0x3d0);
        FUN_1008d6e5c(pvVar3);
        local_38 = pvVar3;
        FUN_1008d7250(pvVar3,*(undefined8 *)(*plVar4 + 0x150));
        lVar1 = *plVar4;
        *(undefined8 *)((long)local_38 + 0x2b0) = *(undefined8 *)(lVar1 + 0x2b0);
        *(undefined8 *)((long)local_38 + 0x2a8) = *(undefined8 *)(lVar1 + 0x2a8);
        *(undefined8 *)((long)local_38 + 0x2a0) = *(undefined8 *)(lVar1 + 0x2a0);
        *(undefined8 *)((long)local_38 + 0x298) = *(undefined8 *)(lVar1 + 0x298);
        *(undefined8 *)((long)local_38 + 0x290) = *(undefined8 *)(lVar1 + 0x290);
        *(undefined8 *)((long)local_38 + 0x288) = *(undefined8 *)(lVar1 + 0x288);
        uVar2 = *(undefined8 *)(lVar1 + 0x278);
        *(undefined8 *)((long)local_38 + 0x280) = *(undefined8 *)(lVar1 + 0x280);
        *(undefined8 *)((long)local_38 + 0x278) = uVar2;
        if (*(undefined8 **)(param_1 + 8) == *(undefined8 **)(param_1 + 0x10)) {
          FUN_1008d7c88(param_1,&local_38);
        }
        else {
          **(undefined8 **)(param_1 + 8) = local_38;
          *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 8;
        }
        FUN_10092c536(local_38,*plVar4,param_4,param_3,*param_5,0);
      }
      plVar4 = plVar4 + 1;
    } while (plVar4 < (long *)param_2[1]);
  }
  return;
}

