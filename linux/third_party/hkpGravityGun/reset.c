// hkpGravityGun::reset(hkpWorld*)  Linux 0x1325cf0

/* hkpGravityGun::reset(hkpWorld*) */

void hkpGravityGun::reset(hkpWorld *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x38);
  while (iVar1 != 0) {
    dropObject((hkpGravityGun *)param_1,0);
    iVar1 = *(int *)(param_1 + 0x38);
  }
  return;
}

