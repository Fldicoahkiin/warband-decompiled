// hkClass::updateMetadataInplace(hkClass*, hkPointerMap<hkClass const*, int, hkContainerHeapAllocator>&, int)  macOS 0x100812b20

void FUN_100812b20(ulonglong param_1,hkMemoryAllocator *param_2,int param_3)

{
  int iVar1;
  ulong uVar2;
  char *pcVar3;
  long lVar4;
  long lVar5;
  
  if (param_3 == 1) {
    FUN_100812c00(param_1,param_2);
    uVar2 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
            getWithDefault((ulonglong)param_2,param_1);
    if ((uVar2 & 4) == 0) {
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                (param_2,0x103b87f60,param_1);
      pcVar3 = (char *)FUN_10080e230(param_1);
      iVar1 = _strcmp(pcVar3,"hkpConstraintInstance");
      if (iVar1 == 0) {
        lVar4 = FUN_10080e540(param_1,2);
        lVar5 = FUN_10080e460(&DAT_103b88a08,4);
        *(undefined1 *)(lVar4 + (ulong)*(ushort *)(lVar5 + 0x1e)) = 0x19;
      }
      goto LAB_100812bae;
    }
  }
  else {
LAB_100812bae:
    if (3 < param_3) goto LAB_100812bca;
  }
  FUN_100812d50(param_1,param_2,2,FUN_100812e20);
LAB_100812bca:
  if (param_3 < 5) {
    FUN_100812d50(param_1,param_2,8,FUN_100812e40);
    return;
  }
  return;
}

