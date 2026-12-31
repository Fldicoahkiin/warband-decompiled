// FUN_01192a30  Linux 0x1192a30

void FUN_01192a30(undefined8 param_1,hkVariant *param_2)

{
  float *pfVar1;
  undefined8 *puVar2;
  float *pfVar3;
  float fVar4;
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"particleDatas");
  puVar2 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(ahStack_18,0);
  fVar4 = 0.0;
  pfVar3 = (float *)*puVar2;
  if (0 < *(int *)(puVar2 + 1)) {
    fVar4 = 0.0;
    pfVar1 = pfVar3 + (ulong)(*(int *)(puVar2 + 1) - 1) * 4 + 4;
    do {
      fVar4 = fVar4 + *pfVar3;
      pfVar3 = pfVar3 + 4;
    } while (pfVar3 != pfVar1);
  }
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"totalMass");
  pfVar3 = (float *)hkClassMemberAccessor::asReal(ahStack_18,0);
  *pfVar3 = fVar4;
  return;
}

