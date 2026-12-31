// rglPhysicsManager::simulate_physics(float const&, bool const&)  Linux 0xe5d4d0

/* rglPhysicsManager::simulate_physics(float const&, bool const&) */

void __thiscall
rglPhysicsManager::simulate_physics(rglPhysicsManager *this,float *param_1,bool *param_2)

{
  float fVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 *in_FS_OFFSET;
  float local_2c;
  
  DAT_020c2254 = *param_1 + DAT_020c2254;
  if (DAT_020c2254 < 0.0) {
    DAT_020c2254 = 0.0;
    *(undefined4 *)(this + 0x1c) = 0;
    return;
  }
  if (DAT_020c2254 < 0.1) {
    local_2c = 0.0050000004;
    if (*param_2 == false) goto LAB_00e5d5fd;
  }
  else {
    DAT_020c2254 = 0.1;
    local_2c = 0.0050000004;
    fVar1 = 0.1;
    if (*param_2 != false) goto LAB_00e5d527;
LAB_00e5d5fd:
    local_2c = 0.025;
  }
  fVar1 = DAT_020c2254;
  *(undefined4 *)(this + 0x1c) = 0;
  if (fVar1 <= local_2c) {
    return;
  }
LAB_00e5d527:
  DAT_020c2254 = fVar1;
  iVar2 = 0;
  while( true ) {
    DAT_020c2254 = DAT_020c2254 - local_2c;
    *(int *)(this + 0x1c) = iVar2 + 1;
    uVar3 = 0;
    if ((*(long *)(this + 8) - *(long *)this >> 3) * -0x71c71c71c71c71c7 != 0) {
      do {
        uVar4 = uVar3 + 1;
        check_ragdoll(this,(int)uVar3);
        uVar3 = uVar4;
      } while (uVar4 < (ulong)((*(long *)(this + 8) - *(long *)this >> 3) * -0x71c71c71c71c71c7));
    }
    hkpWorld::stepDeltaTime(*(hkpWorld **)(this + 0x30),local_2c);
    hkMonitorStream::reset((hkMonitorStream *)*in_FS_OFFSET);
    if (DAT_020c2254 <= local_2c) break;
    iVar2 = *(int *)(this + 0x1c);
  }
  return;
}

