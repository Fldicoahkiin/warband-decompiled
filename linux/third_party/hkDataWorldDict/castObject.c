// hkDataWorldDict::castObject(hkDataObject&, hkDataClass const&)  Linux 0x134d270

/* hkDataWorldDict::castObject(hkDataObject&, hkDataClass const&) */

void __thiscall
hkDataWorldDict::castObject(hkDataWorldDict *this,hkDataObject *param_1,hkDataClass *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  hkDataClassDict *phVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  hkDataObjectDict *local_48 [3];
  
  local_48[0] = *(hkDataObjectDict **)param_1;
  lVar3 = *(long *)(this + 0x10);
  phVar4 = *(hkDataClassDict **)param_2;
  uVar7 = (**(code **)(*(long *)local_48[0] + 0x18))(local_48[0]);
  iVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     (lVar3 + 0x60),uVar7,0xffffffffffffffff);
  if ((iVar5 != -1) && (uVar7 != 0)) {
    lVar9 = *(long *)(lVar3 + 0x50);
    do {
      lVar10 = (long)iVar5 * 0x10;
      puVar1 = (undefined8 *)(lVar9 + lVar10);
      if ((hkDataObjectDict *)*puVar1 == local_48[0]) {
        iVar6 = *(int *)(puVar1 + 1);
        if (iVar6 == -1) {
          iVar6 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                              *)(lVar3 + 0x60),uVar7);
          lVar9 = (long)iVar6 * 0x10 + *(long *)(lVar3 + 0x60);
          iVar6 = (int)*(undefined8 *)(lVar9 + 8);
          if (iVar5 == iVar6) {
            *(undefined8 *)(lVar9 + 8) = 0xffffffffffffffff;
          }
          else {
            lVar8 = (long)iVar6 * 0x10;
            lVar11 = *(long *)(lVar3 + 0x50) + lVar8;
            iVar2 = *(int *)(lVar11 + 8);
            if (iVar5 == iVar2) {
              *(undefined4 *)(lVar11 + 8) = 0xffffffff;
              iVar6 = iVar5;
            }
            else {
              *(long *)(lVar9 + 8) = (long)iVar2;
              *(undefined8 *)(*(long *)(lVar3 + 0x50) + lVar10) =
                   *(undefined8 *)(*(long *)(lVar3 + 0x50) + lVar8);
              lVar10 = lVar8;
            }
          }
        }
        else {
          lVar10 = (long)iVar6 * 0x10;
          *puVar1 = *(undefined8 *)(lVar9 + lVar10);
          *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(lVar9 + 8 + lVar10);
        }
        *(undefined4 *)(*(long *)(lVar3 + 0x50) + 8 + lVar10) = *(undefined4 *)(lVar3 + 0x70);
        *(int *)(lVar3 + 0x70) = iVar6;
        hkSerializeMultiMap<hkDataClassDict*,hkDataObjectDict*,hkPointerMap<hkDataClassDict*,int,hkContainerHeapAllocator>>
        ::insert((hkSerializeMultiMap<hkDataClassDict*,hkDataObjectDict*,hkPointerMap<hkDataClassDict*,int,hkContainerHeapAllocator>>
                  *)(lVar3 + 0x50),phVar4,local_48);
        return;
      }
      iVar5 = *(int *)(puVar1 + 1);
    } while (iVar5 != -1);
  }
  return;
}

