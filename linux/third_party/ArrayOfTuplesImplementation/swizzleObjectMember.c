// ArrayOfTuplesImplementation::swizzleObjectMember(char const*) const  Linux 0x13528e0

/* ArrayOfTuplesImplementation::swizzleObjectMember(char const*) const */

undefined8 __thiscall
ArrayOfTuplesImplementation::swizzleObjectMember(ArrayOfTuplesImplementation *this,char *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *in_FS_OFFSET;
  
  if (*(long *)(this + 0x28) == 0) {
    puVar7 = (undefined8 *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
    uVar2 = *(undefined4 *)(this + 0x20);
    uVar5 = *(undefined8 *)(this + 0x10);
    *(undefined4 *)((long)puVar7 + 0xc) = 0;
    *(undefined4 *)(puVar7 + 1) = 0xffff0000;
    puVar7[3] = 0;
    *puVar7 = &PTR__ArrayOfTuplesImplementation_019d6950;
    puVar7[2] = uVar5;
    *(undefined4 *)(puVar7 + 4) = uVar2;
    puVar7[5] = 0;
    *(undefined8 **)(this + 0x28) = puVar7;
    *(int *)((long)puVar7 + 0xc) = *(int *)((long)puVar7 + 0xc) + 1;
  }
  lVar6 = (**(code **)(**(long **)(this + 0x18) + 0x58))(*(long **)(this + 0x18),param_1);
  lVar3 = *(long *)(this + 0x28);
  if (lVar6 != 0) {
    *(int *)(lVar6 + 0xc) = *(int *)(lVar6 + 0xc) + 1;
  }
  plVar4 = *(long **)(lVar3 + 0x18);
  if (plVar4 != (long *)0x0) {
    piVar1 = (int *)((long)plVar4 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar4 + 8))();
    }
  }
  *(long *)(lVar3 + 0x18) = lVar6;
  return *(undefined8 *)(this + 0x28);
}

