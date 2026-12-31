// hkpSimulation::collideEntitiesDiscrete(hkpEntity**, int, hkpWorld*, hkStepInfo const&, hkpSimulation::FindContacts)  Linux 0x1265d90

/* hkpSimulation::collideEntitiesDiscrete(hkpEntity**, int, hkpWorld*, hkStepInfo const&,
   hkpSimulation::FindContacts) */

void __thiscall
hkpSimulation::collideEntitiesDiscrete
          (hkpSimulation *this,hkpEntity **param_1,int param_2,hkpWorld *param_3,undefined8 *param_4
          ,undefined4 param_6)

{
  hkpWorld *phVar1;
  undefined8 *puVar2;
  undefined8 *in_FS_OFFSET;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  long local_50;
  undefined8 local_48;
  undefined1 local_40;
  undefined1 local_3f;
  undefined8 local_38;
  
  puVar2 = *(undefined8 **)(param_3 + 0xb8);
  local_50 = 0;
  local_c8 = *puVar2;
  local_c0 = puVar2[1];
  _local_b8 = CONCAT44((int)((ulong)puVar2[2] >> 0x20),*(undefined4 *)(puVar2 + 2));
  local_98 = puVar2[6];
  uStack_90 = puVar2[7];
  local_b0 = puVar2[3];
  local_a8 = puVar2[4];
  local_88 = puVar2[8];
  uStack_80 = puVar2[9];
  local_78 = puVar2[10];
  uStack_70 = puVar2[0xb];
  _local_a0 = CONCAT44((int)((ulong)puVar2[5] >> 0x20),*(undefined4 *)(puVar2 + 5));
  local_58 = puVar2[0xe];
  local_48 = puVar2[0x10];
  local_40 = *(undefined1 *)(puVar2 + 0x11);
  local_3f = *(undefined1 *)((long)puVar2 + 0x89);
  local_38 = puVar2[0x12];
  local_68 = *param_4;
  local_60 = param_4[1];
  *(int *)(param_3 + 0xe8) = *(int *)(param_3 + 0xe8) + 1;
  collideEntitiesBroadPhaseDiscrete(param_1,param_2,param_3);
  collideEntitiesNarrowPhaseDiscrete(this,param_1,param_2,&local_c8,param_6);
  phVar1 = param_3 + 0xe8;
  *(int *)phVar1 = *(int *)phVar1 + -1;
  if ((*(int *)phVar1 == 0) && (param_3[0xf0] == (hkpWorld)0x0)) {
    if (*(int *)(param_3 + 0xe0) != 0) {
      hkpWorld::internal_executePendingOperations(param_3);
    }
    if ((*(int *)(param_3 + 0x100) == 1) && (*(int *)(param_3 + 0xe4) != 0)) {
      hkpWorld::internal_executePendingBodyOperations(param_3);
    }
  }
  if (local_50 != 0) {
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_50,0x200);
  }
  return;
}

