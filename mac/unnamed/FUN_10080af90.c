// FUN_10080af90  macOS 0x10080af90

undefined8 * FUN_10080af90(long param_1,int param_2)

{
  undefined8 *puVar1;
  long lVar2;
  uint uVar3;
  
  _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 8));
  uVar3 = param_2 + 0x1fU & 0xfffffff0;
  puVar1 = (undefined8 *)
           (**(code **)(**(long **)(param_1 + 0x50) + 0x10))(*(long **)(param_1 + 0x50),uVar3);
  *(int *)((long)puVar1 + 0xc) = param_2;
  *(uint *)(puVar1 + 1) = uVar3;
  *puVar1 = *(undefined8 *)(param_1 + 0x88);
  *(undefined8 **)(param_1 + 0x88) = puVar1;
  *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + (long)(int)uVar3;
  lVar2 = (long)param_2 + *(long *)(param_1 + 0x60);
  *(long *)(param_1 + 0x60) = lVar2;
  if (lVar2 <= *(long *)(param_1 + 0x68)) {
    lVar2 = *(long *)(param_1 + 0x68);
  }
  *(long *)(param_1 + 0x68) = lVar2;
  _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 8));
  return puVar1 + 2;
}

