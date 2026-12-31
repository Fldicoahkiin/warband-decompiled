// Language_Manager::get_language_two_char_code(rglString)  Linux 0xedd680

/* Language_Manager::get_language_two_char_code(rglString) */

rglString *
Language_Manager::get_language_two_char_code
          (rglString *param_1,undefined8 param_2,rglString *param_3)

{
  char cVar1;
  
  cVar1 = rglString::operator==(param_3,"Chinese (Simplified)");
  if (cVar1 != '\0') {
    rglString::rglString(param_1,"cns");
    return param_1;
  }
  cVar1 = rglString::operator==(param_3,"Chinese (Traditional)");
  if (cVar1 == '\0') {
    cVar1 = rglString::operator==(param_3,"Cesky");
    if (cVar1 != '\0') {
      rglString::rglString(param_1,"cz");
      return param_1;
    }
    cVar1 = rglString::operator==(param_3,"Dansk");
    if (cVar1 == '\0') {
      cVar1 = rglString::operator==(param_3,"Deutsch");
      if (cVar1 == '\0') {
        cVar1 = rglString::operator==(param_3,"Greek");
        if (cVar1 == '\0') {
          cVar1 = rglString::operator==(param_3,"English");
          if (cVar1 == '\0') {
            cVar1 = rglString::operator==(param_3,"Espanol");
            if (cVar1 == '\0') {
              cVar1 = rglString::operator==(param_3,"Suomi");
              if (cVar1 == '\0') {
                cVar1 = rglString::operator==(param_3,"Francais");
                if (cVar1 == '\0') {
                  cVar1 = rglString::operator==(param_3,"Hrvatski");
                  if (cVar1 == '\0') {
                    cVar1 = rglString::operator==(param_3,"Magyar");
                    if (cVar1 == '\0') {
                      cVar1 = rglString::operator==(param_3,"Italiano");
                      if (cVar1 == '\0') {
                        cVar1 = rglString::operator==(param_3,"Nihongo");
                        if (cVar1 == '\0') {
                          cVar1 = rglString::operator==(param_3,"NihongoNew");
                          if (cVar1 == '\0') {
                            cVar1 = rglString::operator==(param_3,"Norsk");
                            if (cVar1 == '\0') {
                              cVar1 = rglString::operator==(param_3,"Nederlands");
                              if (cVar1 == '\0') {
                                cVar1 = rglString::operator==(param_3,"Polski");
                                if (cVar1 == '\0') {
                                  cVar1 = rglString::operator==(param_3,"Portugues");
                                  if (cVar1 == '\0') {
                                    cVar1 = rglString::operator==(param_3,"Russkiy");
                                    if (cVar1 == '\0') {
                                      cVar1 = rglString::operator==(param_3,"Slovencina");
                                      if (cVar1 == '\0') {
                                        cVar1 = rglString::operator==(param_3,"Slovenscina");
                                        if (cVar1 == '\0') {
                                          cVar1 = rglString::operator==(param_3,"Svenska");
                                          if (cVar1 == '\0') {
                                            cVar1 = rglString::operator==(param_3,"Turkce");
                                            if (cVar1 == '\0') {
                                              rglString::rglString(param_1,param_3);
                                            }
                                            else {
                                              rglString::rglString(param_1,"tr");
                                            }
                                          }
                                          else {
                                            rglString::rglString(param_1,"sv");
                                          }
                                        }
                                        else {
                                          rglString::rglString(param_1,"sl");
                                        }
                                      }
                                      else {
                                        rglString::rglString(param_1,"sk");
                                      }
                                    }
                                    else {
                                      rglString::rglString(param_1,"ru");
                                    }
                                  }
                                  else {
                                    rglString::rglString(param_1,"pt");
                                  }
                                }
                                else {
                                  rglString::rglString(param_1,"pl");
                                }
                              }
                              else {
                                rglString::rglString(param_1,"nl");
                              }
                            }
                            else {
                              rglString::rglString(param_1,"nb");
                            }
                          }
                          else {
                            rglString::rglString(param_1,"jp");
                          }
                        }
                        else {
                          rglString::rglString(param_1,"ja");
                        }
                      }
                      else {
                        rglString::rglString(param_1,"it");
                      }
                    }
                    else {
                      rglString::rglString(param_1,"hu");
                    }
                  }
                  else {
                    rglString::rglString(param_1,"hr");
                  }
                }
                else {
                  rglString::rglString(param_1,"fr");
                }
              }
              else {
                rglString::rglString(param_1,"fi");
              }
            }
            else {
              rglString::rglString(param_1,"es");
            }
          }
          else {
            rglString::rglString(param_1,"en");
          }
        }
        else {
          rglString::rglString(param_1,"el");
        }
      }
      else {
        rglString::rglString(param_1,"de");
      }
    }
    else {
      rglString::rglString(param_1,"da");
    }
  }
  else {
    rglString::rglString(param_1,"cnt");
  }
  return param_1;
}

