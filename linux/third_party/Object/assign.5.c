// StructArrayImplementation::Object::assign(_hkDataObject_MemberHandle const*, float const*, int)  Linux 0x1356480

/* StructArrayImplementation::Object::assign(_hkDataObject_MemberHandle const*, float const*, int)
    */

void StructArrayImplementation::Object::assign
               (_hkDataObject_MemberHandle *param_1,float *param_2,int param_3)

{
  long *plVar1;
  int iVar2;
  undefined4 in_register_00000014;
  
  iVar2 = _findOrAdd(*(StructArrayImplementation **)(param_1 + 0x10),
                     (_hkDataObject_MemberHandle *)param_2);
  plVar1 = *(long **)((long)iVar2 * 0x10 + *(long *)(*(long *)(param_1 + 0x10) + 0x10) + 8);
                    /* WARNING: Could not recover jumptable at 0x013564ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x68))
            (plVar1,*(undefined4 *)(param_1 + 0x18),CONCAT44(in_register_00000014,param_3));
  return;
}

