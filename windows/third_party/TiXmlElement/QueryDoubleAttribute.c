// TiXmlElement::QueryDoubleAttribute(char const*, double*) const  Windows 0x467930

byte FUN_00467930(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00467540(param_1);
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = FID_conflict__sscanf((char *)(*(int *)(iVar1 + 0x18) + 8),"%lf",param_2);
  return -(iVar1 != 1) & 2;
}

