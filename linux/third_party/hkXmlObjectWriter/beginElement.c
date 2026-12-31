// hkXmlObjectWriter::beginElement(hkStreamWriter*, char const*, char const* const*, hkBool)  Linux 0x1374490

/* hkXmlObjectWriter::beginElement(hkStreamWriter*, char const*, char const* const*, hkBool) */

void __thiscall
hkXmlObjectWriter::beginElement
          (hkXmlObjectWriter *this,hkStreamWriter *param_1,undefined8 param_2,long *param_3,
          char param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  hkOstream ahStack_48 [40];
  
  if (param_5 != '\0') {
    (**(code **)(*(long *)param_1 + 0x30))(param_1,"\n",1);
    (**(code **)(*(long *)param_1 + 0x30))
              (param_1,*(undefined8 *)(this + 0x10),*(undefined4 *)(this + 0x18));
  }
  hkOstream::hkOstream(ahStack_48,param_1);
  hkOstream::printf((char *)ahStack_48,&DAT_01440fe8,param_2);
  if ((param_3 != (long *)0x0) && (lVar2 = *param_3, lVar2 != 0)) {
    lVar1 = 0;
    lVar3 = 2;
    do {
      hkOstream::printf((char *)ahStack_48,&DAT_014f5017,lVar2,param_3[lVar1 + 1]);
      lVar2 = param_3[lVar3];
      lVar1 = lVar3;
      lVar3 = lVar3 + 2;
    } while (lVar2 != 0);
  }
  hkOstream::printf((char *)ahStack_48,">");
  adjustIndent(this,1);
  hkOstream::~hkOstream(ahStack_48);
  return;
}

