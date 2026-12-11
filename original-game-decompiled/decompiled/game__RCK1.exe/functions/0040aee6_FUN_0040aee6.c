
/* ==== FUN_0040aee6 @ 0040aee6 ==== 
 * signature: undefined4 __stdcall FUN_0040aee6(byte param_1, uint param_2, undefined4 param_3, uint param_4, byte * param_5)
 * body: 0040aee6-0040b359
 */

undefined4 FUN_0040aee6(byte param_1,uint param_2,undefined4 param_3,uint param_4,byte *param_5)

{
  short sVar1;
  byte *pbVar2;
  int iVar3;
  int local_8;
  
  if (param_2 < 0x42495445) {
    if (param_2 == 0x42495444) goto LAB_0040b350;
    if (param_2 != 0x416c7274) goto LAB_0040b160;
    param_5 = param_5 + 2 + param_5[2] + 2;
LAB_0040b34b:
    param_2 = FUN_00410816(param_5);
    goto LAB_0040b350;
  }
  if (param_2 < 0x434c5555) {
    if (param_2 == 0x434c5554) {
      param_2 = FUN_004b9cb2(param_5,param_4);
      goto LAB_0040b350;
    }
    if (param_2 != 0x4341532a) goto LAB_0040b160;
LAB_0040b182:
    param_2 = FUN_0041089f(param_5,param_4);
    goto LAB_0040b350;
  }
  if (param_2 < 0x44524347) {
    if (param_2 != 0x44524346) {
      if (param_2 != 0x434d4e55) goto LAB_0040b160;
      goto LAB_0040b350;
    }
LAB_0040b1a2:
    param_2 = FUN_0045ec7e((short *)param_5,param_1);
  }
  else {
    if (param_2 < 0x484b455a) {
      if (param_2 != 0x484b4559) {
        if (param_2 != 0x46726573) goto LAB_0040b160;
        FUN_00410816(param_5);
        sVar1 = (short)(char)*param_5;
        pbVar2 = param_5 + 2;
        if (0 < sVar1) {
          do {
            FUN_00410827(pbVar2);
            pbVar2 = pbVar2 + 4;
            sVar1 = sVar1 + -1;
          } while (sVar1 != 0);
        }
        FUN_00410816(pbVar2);
        sVar1 = (short)(char)*pbVar2;
        pbVar2 = pbVar2 + 2;
        if (0 < sVar1) {
          do {
            FUN_00410827(pbVar2);
            pbVar2 = pbVar2 + 4;
            sVar1 = sVar1 + -1;
          } while (sVar1 != 0);
        }
        param_2 = FUN_00410816(pbVar2);
        sVar1 = (short)(char)*pbVar2;
        pbVar2 = pbVar2 + 2;
        if (0 < sVar1) {
          do {
            param_2 = FUN_00410827(pbVar2);
            pbVar2 = pbVar2 + 4;
            sVar1 = sVar1 + -1;
          } while (sVar1 != 0);
        }
      }
      goto LAB_0040b350;
    }
    if (param_2 < 0x4d4d5658) {
      if (param_2 == 0x4d4d5657) goto LAB_0040b350;
      if (param_2 != 0x4c484944) goto LAB_0040b160;
    }
    else {
      if (0x50415448 < param_2) {
        if (param_2 < 0x524f574f) {
          if (param_2 != 0x524f574e) {
            if (param_2 != 0x50494354) goto LAB_0040b160;
            sVar1 = 4;
            FUN_00410816(param_5);
            do {
              param_5 = param_5 + 2;
              param_2 = FUN_00410816(param_5);
              sVar1 = sVar1 + -1;
            } while (sVar1 != 0);
            goto LAB_0040b350;
          }
          goto LAB_0040b182;
        }
        if (param_2 < 0x53435247) {
          if (param_2 == 0x53435246) {
            param_2 = FUN_0045ee06(param_1,(undefined4 *)param_5);
          }
          else if (param_2 != 0x52505246) goto LAB_0040b160;
          goto LAB_0040b350;
        }
        if (param_2 < 0x53595555) {
          if (param_2 == 0x53595554) {
            param_2 = FUN_004b9c47((uint)param_1,param_5);
          }
          else {
            if (param_2 != 0x53545854) goto LAB_0040b160;
            param_2 = FUN_004fb929(param_1,(int *)param_5);
          }
          goto LAB_0040b350;
        }
        if (param_2 < 0x53707424) {
          if (param_2 != 0x53707423) {
            if (param_2 != 0x536f7264) goto LAB_0040b160;
            param_2 = FUN_0045edd3(param_1,(undefined4 *)param_5);
          }
          goto LAB_0040b350;
        }
        if (param_2 < 0x54747424) {
          if (param_2 != 0x54747423) {
            if (param_2 != 0x54647461) goto LAB_0040b160;
            param_2 = FUN_004fa04b();
          }
          goto LAB_0040b350;
        }
        if (0x56574346 < param_2) {
          if (param_2 < 0x56574353) {
            if ((param_2 != 0x56574352) && (param_2 != 0x56574349)) goto LAB_0040b160;
            goto LAB_0040b350;
          }
          if (param_2 < 0x5657464e) {
            if (param_2 == 0x5657464d) {
              param_2 = FUN_0045eb77(param_1,(short *)param_5);
            }
            else {
              if (param_2 != 0x56574649) goto LAB_0040b160;
              param_2 = FUN_0045ebb0(param_1,param_5,param_4);
            }
            goto LAB_0040b350;
          }
          if (param_2 < 0x56575344) {
            if (param_2 != 0x56575343) {
              if (param_2 != 0x56574c42) goto LAB_0040b160;
              param_2 = FUN_0043834d(param_1,(short *)param_5,(short)param_4);
            }
            goto LAB_0040b350;
          }
          if (param_2 < 0x56577464) {
            if (param_2 == 0x56577463) {
              param_2 = FUN_0041089f(param_5,param_4);
            }
            else {
              if (param_2 != 0x5657544c) goto LAB_0040b160;
              param_2 = FUN_004c13ed((int)param_5,param_4);
            }
            goto LAB_0040b350;
          }
          if (param_2 < 0x57505247) {
            if ((param_2 != 0x57505246) && (param_2 != 0x574f504e)) {
LAB_0040b160:
              return param_2 & 0xffffff00;
            }
            goto LAB_0040b350;
          }
          if (param_2 < 0x57707424) {
            if ((param_2 != 0x57707423) && (param_2 != 0x57534554)) goto LAB_0040b160;
            goto LAB_0040b350;
          }
          if (param_2 < 0x63757075) {
            if (param_2 == 0x63757074) {
              if (param_1 == 0) {
                local_8 = *(int *)param_5;
              }
              param_2 = FUN_00410827(param_5);
              if (param_1 != 0) {
                local_8 = *(int *)param_5;
                param_2 = (uint)param_5;
              }
              if (0 < local_8) {
                iVar3 = 0;
                do {
                  param_2 = FUN_00410827(param_5 + iVar3 + 4);
                  local_8 = local_8 + -1;
                  iVar3 = iVar3 + 0x24;
                } while (local_8 != 0);
              }
            }
            else if (param_2 != 0x61637462) goto LAB_0040b160;
            goto LAB_0040b350;
          }
          if ((param_2 == 0x6564694d) || (param_2 == 0x6d49434e)) goto LAB_0040b350;
          if (param_2 != 0x73634b23) {
            if (((param_2 == 0x736e6420) || (param_2 == 0x74696c65)) || (param_2 == 0x74696c6c))
            goto LAB_0040b350;
            if (param_2 != 0x76657273) goto LAB_0040b160;
            param_5 = param_5 + 4;
          }
          goto LAB_0040b34b;
        }
        if (param_2 != 0x56574346) {
          if (param_2 != 0x56574143) goto LAB_0040b160;
          goto LAB_0040b350;
        }
        goto LAB_0040b1a2;
      }
      if (param_2 == 0x50415448) goto LAB_0040b350;
      if (param_2 != 0x4e756d23) goto LAB_0040b160;
    }
    param_2 = FUN_004108c1(param_5,param_4);
  }
LAB_0040b350:
  return CONCAT31((int3)(param_2 >> 8),1);
}


