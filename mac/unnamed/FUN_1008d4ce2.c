// FUN_1008d4ce2  macOS 0x1008d4ce2

void FUN_1008d4ce2(streambuf *param_1)

{
  char cVar1;
  streambuf sVar2;
  undefined8 uVar3;
  locale local_28 [8];
  
  std::streambuf::streambuf(param_1);
  *(undefined **)param_1 = PTR_DAT_100c10638 + 0x10;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  ___bzero(param_1 + 0x60,0x133);
  std::locale::locale(local_28,(locale *)(param_1 + 8));
  cVar1 = std::locale::has_facet((id *)local_28);
  std::locale::~locale(local_28);
  if (cVar1 != '\0') {
    std::locale::locale(local_28,(locale *)(param_1 + 8));
    uVar3 = std::locale::use_facet((id *)local_28);
    *(undefined8 *)(param_1 + 0x80) = uVar3;
    std::locale::~locale(local_28);
    sVar2 = (streambuf)(**(code **)(**(long **)(param_1 + 0x80) + 0x38))();
    param_1[0x192] = sVar2;
  }
  (**(code **)(*(long *)param_1 + 0x18))(param_1,0,0x1000);
  return;
}

