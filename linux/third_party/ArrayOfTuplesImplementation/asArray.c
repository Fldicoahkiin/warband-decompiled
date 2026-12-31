// ArrayOfTuplesImplementation::asArray(int) const  Linux 0x1350ac0

/* ArrayOfTuplesImplementation::asArray(int) const */

void __thiscall ArrayOfTuplesImplementation::asArray(ArrayOfTuplesImplementation *this,int param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *in_FS_OFFSET;
  
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
  iVar1 = *(int *)(this + 0x20);
  *(undefined4 *)(puVar2 + 1) = 0xffff0000;
  *(undefined4 *)((long)puVar2 + 0xc) = 0;
  puVar2[2] = this;
  *(int *)(puVar2 + 3) = param_1 * iVar1;
  *puVar2 = &PTR__View_019d7a50;
  return;
}

