// hkVertexFormat::addElement(hkVertexFormat::Element const&)  macOS 0x10072f030

void FUN_10072f030(long param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  
  iVar1 = *(int *)(param_1 + 0x100);
  if ((long)iVar1 < 0x20) {
    if (0 < iVar1) {
      lVar2 = 0;
      do {
        if ((*(char *)(param_1 + 2 + lVar2 * 8) == *(char *)((long)param_2 + 2)) &&
           (*(char *)(param_1 + 3 + lVar2 * 8) == *(char *)((long)param_2 + 3))) {
          if (-1 < (int)lVar2) {
            return;
          }
          break;
        }
        lVar2 = lVar2 + 1;
      } while ((int)lVar2 < iVar1);
    }
    *(int *)(param_1 + 0x100) = iVar1 + 1;
    *(undefined8 *)(param_1 + (long)iVar1 * 8) = *param_2;
  }
  return;
}

