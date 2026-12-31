// hkDataClassNative::getAllMemberInfo(hkArrayBase<hkDataClass_MemberInfo>&) const  Linux 0x135ab90

/* hkDataClassNative::getAllMemberInfo(hkArrayBase<hkDataClass_MemberInfo>&) const */

void __thiscall hkDataClassNative::getAllMemberInfo(hkDataClassNative *this,hkArrayBase *param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  code *pcVar3;
  long *plVar4;
  int iVar5;
  undefined4 uVar6;
  hkClass *this_00;
  hkVariant *phVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  hkClassMember *this_01;
  long lVar10;
  hkClass *this_02;
  char *pcVar11;
  undefined8 *puVar12;
  int iVar13;
  int iVar14;
  hkClassMemberAccessor local_48 [24];
  
  puVar1 = (undefined8 *)((long)*(int *)(param_1 + 8) * 0x20 + *(long *)param_1);
  for (this_02 = *(hkClass **)(this + 0x10); this_02 != (hkClass *)0x0;
      this_02 = (hkClass *)hkClass::getParent(this_02)) {
    iVar5 = hkClass::getNumDeclaredMembers(this_02);
    puVar1 = puVar1 + (long)iVar5 * -4;
    puVar12 = puVar1;
    iVar14 = 0;
    if (0 < iVar5) {
      do {
        this_01 = (hkClassMember *)hkClass::getDeclaredMember(this_02,iVar14);
        plVar4 = *(long **)(this + 0x18);
        lVar10 = (**(code **)(*plVar4 + 0x68))(plVar4);
        uVar9 = *(undefined8 *)this_01;
        puVar12[1] = this;
        *puVar12 = uVar9;
        if ((((byte)this_01[0x1d] & 4) == 0) || ((char)plVar4[10] != '\0')) {
          this_00 = (hkClass *)hkClassMember::getClass(this_01);
          if (this_00 != (hkClass *)0x0) {
            phVar7 = (hkVariant *)hkClassMember::getAttribute(this_01,"hk.DataObjectType");
            if (phVar7 == (hkVariant *)0x0) {
              pcVar11 = (char *)hkClass::getName(this_00);
              iVar13 = hkString::strCmp(pcVar11,"hkpMaxSizeMotion");
              if (iVar13 == 0) {
                this_00 = (hkClass *)
                          (**(code **)(*(long *)plVar4[2] + 0x30))((long *)plVar4[2],"hkpMotion");
              }
            }
            else {
              hkClassMemberAccessor::hkClassMemberAccessor(local_48,phVar7,"typeName");
              plVar2 = (long *)plVar4[2];
              pcVar3 = *(code **)(*plVar2 + 0x30);
              puVar8 = (undefined8 *)hkClassMemberAccessor::asCstring(local_48,0);
              this_00 = (hkClass *)(*pcVar3)(plVar2,*puVar8);
            }
          }
          pcVar3 = *(code **)(*plVar4 + 0xd0);
          uVar6 = hkClassMember::getCstyleArraySize(this_01);
          uVar9 = (*pcVar3)(plVar4,this_01[0x18],this_01[0x19],this_00,uVar6);
          puVar12[2] = uVar9;
        }
        else {
          puVar12[2] = *(undefined8 *)(lVar10 + 0x20);
        }
        iVar13 = iVar14 + 1;
        uVar9 = hkClass::getDeclaredDefault(this_02,iVar14);
        puVar12[3] = uVar9;
        puVar12 = puVar12 + 4;
        iVar14 = iVar13;
      } while (iVar13 != iVar5);
    }
  }
  return;
}

