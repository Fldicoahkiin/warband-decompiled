// hkDataWorldDict::copyClassFromWorld(char const*, hkDataWorld const&)  Linux 0x134e8d0

/* hkDataWorldDict::copyClassFromWorld(char const*, hkDataWorld const&) */

long __thiscall
hkDataWorldDict::copyClassFromWorld(hkDataWorldDict *this,char *param_1,hkDataWorld *param_2)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  Type *this_00;
  Type *this_01;
  long lVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  long *local_98 [2];
  long local_88 [2];
  long local_78;
  int local_70;
  int local_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  uint local_44;
  
  lVar3 = (**(code **)(*(long *)this + 0x58))();
  if (lVar3 != 0) {
    return lVar3;
  }
  local_98[0] = (long *)(**(code **)(*(long *)param_2 + 0x58))(param_2,param_1);
  local_48 = 0;
  local_50 = 0;
  local_44 = 0x80000000;
  local_68 = (**(code **)(*local_98[0] + 0x18))(local_98[0]);
  local_60 = (**(code **)(*local_98[0] + 0x20))();
  plVar4 = (long *)(**(code **)(*local_98[0] + 0x28))();
  if (plVar4 == (long *)0x0) {
    local_58 = 0;
  }
  else {
    local_58 = (**(code **)(*plVar4 + 0x18))(plVar4);
    pcVar1 = *(code **)(*(long *)this + 200);
    uVar5 = (**(code **)(*plVar4 + 0x18))(plVar4);
    (*pcVar1)(this,uVar5,param_2);
    lVar3 = (**(code **)(*(long *)this + 0x58))(this,local_68);
    if (lVar3 != 0) goto LAB_0134e9ef;
  }
  lVar3 = (**(code **)(*(long *)this + 0x28))(this,&local_68);
  iVar2 = (**(code **)(*local_98[0] + 0x38))();
  hkArray<hkDataClass_MemberInfo,hkContainerTempAllocator>::hkArray
            ((hkArray<hkDataClass_MemberInfo,hkContainerTempAllocator> *)&local_78,iVar2);
  hkDataClass::getAllDeclaredMemberInfo((hkDataClass *)local_98,(hkArrayBase *)&local_78);
  if ((int)(local_44 & 0x3fffffff) < local_70) {
    iVar2 = (local_44 & 0x3fffffff) * 2;
    iVar7 = local_70;
    if (local_70 <= iVar2) {
      iVar7 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_50,iVar7,0x18);
  }
  local_88[0] = lVar3;
  if (0 < local_70) {
    lVar9 = 0;
    do {
      puVar8 = (undefined8 *)(lVar9 * 0x20 + local_78);
      this_00 = (Type *)hkTypeManager::copyType((hkTypeManager *)(this + 0x20),(Type *)puVar8[2]);
      this_01 = (Type *)hkTypeManager::Type::findTerminal(this_00);
      if (*(int *)this_01 == 6) {
        pcVar1 = *(code **)(*(long *)param_2 + 0x58);
        uVar5 = hkTypeManager::Type::getTypeName(this_00);
        lVar6 = (*pcVar1)(param_2,uVar5);
        if (lVar6 != 0) {
          pcVar1 = *(code **)(*(long *)this + 200);
          uVar5 = hkTypeManager::Type::getTypeName(this_01);
          (*pcVar1)(this,uVar5,param_2);
        }
      }
      (**(code **)(*(long *)this + 0x90))(this,local_88,*puVar8,this_00,0);
      iVar2 = (int)lVar9;
      lVar9 = lVar9 + 1;
    } while (iVar2 + 1 < local_70);
  }
  local_70 = 0;
  if (-1 < local_6c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_78,local_6c << 5);
  }
  local_78 = 0;
  local_6c = -0x80000000;
LAB_0134e9ef:
  local_48 = 0;
  if (-1 < (int)local_44) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_50,local_44 * 0x18);
  }
  return lVar3;
}

