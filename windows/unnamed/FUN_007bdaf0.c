// FUN_007bdaf0  Windows 0x7bdaf0

void FUN_007bdaf0(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_02dad26c);
  if (DAT_02dad288 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_02dad26c);
    *(int *)(DAT_02dad288 + 0x20) = DAT_02dad28c;
    if (DAT_02dad28c != 0) {
      *(int *)(DAT_02dad28c + 0x1c) = DAT_02dad288;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_02dad26c);
  }
  return;
}

