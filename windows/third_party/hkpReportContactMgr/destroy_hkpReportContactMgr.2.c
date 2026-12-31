// hkpReportContactMgr::~hkpReportContactMgr()  Windows 0x6ce420

int __thiscall FUN_006ce420(int param_1,byte param_2)

{
  FUN_006cdd60();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x23);
  }
  return param_1;
}

