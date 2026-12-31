// FUN_011b3110  Linux 0x11b3110

void FUN_011b3110(hkXmlParser *param_1,StartElement *param_2,hkTree *param_3,hkStreamReader *param_4
                 )

{
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  hkXmlParser::expandNode(param_1,param_2,param_3,param_4);
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
  return;
}

