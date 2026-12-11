
/* ==== FUN_00449430 @ 00449430 ==== 
 * signature: int __stdcall FUN_00449430(undefined4 * param_1, int param_2, int param_3, int param_4, int * param_5)
 * body: 00449430-00449974
 */

int FUN_00449430(undefined4 *param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  iVar1 = FUN_00447645((undefined4 *)*param_1);
  if (param_3 < 0x67) {
    if (param_3 == 0x66) {
      if (param_4 != 0) {
        iVar2 = FUN_00456896(param_5,&local_8);
        if (iVar2 == 0) {
          iVar2 = FUN_004490e5(iVar1,param_2,local_8);
        }
        goto LAB_00449963;
      }
      iVar2 = FUN_00449158(iVar1,param_2,(byte *)((int)&local_c + 3));
      if (iVar2 != 0) goto LAB_00449963;
      local_c = local_c >> 0x18;
    }
    else {
      if (param_3 != 0x4d) {
LAB_004494f4:
        iVar2 = FUN_004566f7(0x800407d5,param_3);
        goto LAB_00449963;
      }
      if (param_4 != 0) {
        iVar2 = FUN_00456896(param_5,&local_8);
        if (iVar2 == 0) {
          iVar2 = FUN_00448ea2(iVar1,param_2,(byte)local_8);
        }
        goto LAB_00449963;
      }
      iVar2 = FUN_00448f0a(iVar1,param_2,&local_c);
joined_r0x00449873:
      if (iVar2 != 0) goto LAB_00449963;
    }
  }
  else if (param_3 < 0x6e) {
    if (param_3 == 0x6d) {
      if (param_4 != 0) {
        iVar2 = FUN_00456896(param_5,&local_8);
        if (iVar2 == 0) {
          iVar2 = FUN_00448d74(iVar1,param_2,(char)local_8);
        }
        goto LAB_00449963;
      }
      iVar2 = FUN_00448dbe(iVar1,param_2,&local_c);
      goto joined_r0x00449873;
    }
    if (param_3 != 0x67) goto LAB_004494f4;
    if (param_4 != 0) {
      iVar2 = FUN_00456896(param_5,&local_8);
      if (iVar2 == 0) {
        iVar2 = FUN_00449020(iVar1,param_2,local_8);
      }
      goto LAB_00449963;
    }
    iVar2 = FUN_00449093(iVar1,param_2,(byte *)((int)&local_c + 3));
    if (iVar2 != 0) goto LAB_00449963;
    local_c = local_c >> 0x18;
  }
  else if (param_3 < 0xdd) {
    if (param_3 == 0xdc) {
LAB_004496e3:
      if (param_4 == 0) {
        iVar2 = FUN_00448a52(iVar1,param_2,(short *)&local_c);
        if (iVar2 == 0) {
          FUN_00456be2((short *)&local_c,param_5);
        }
      }
      else {
        iVar2 = FUN_00456a56(param_5,&local_c);
        if (iVar2 == 0) {
          iVar2 = FUN_0044899a(iVar1,param_2,&local_c);
        }
      }
      goto LAB_00449963;
    }
    if (param_3 == 0x6e) {
      if (param_4 != 0) {
        iVar2 = FUN_00456896(param_5,&local_8);
        if (iVar2 == 0) {
          iVar2 = FUN_00448e0b(iVar1,param_2,(char)local_8);
        }
        goto LAB_00449963;
      }
      iVar2 = FUN_00448e55(iVar1,param_2,&local_c);
      goto joined_r0x00449873;
    }
    if (param_3 != 0x6f) goto LAB_004494f4;
    if (param_4 != 0) {
      iVar2 = FUN_00456896(param_5,&local_8);
      if (iVar2 == 0) {
        iVar2 = FUN_004492a6(iVar1,param_2,local_8);
      }
      goto LAB_00449963;
    }
    iVar2 = FUN_00449319(iVar1,param_2,(byte *)((int)&local_c + 3));
    if (iVar2 != 0) goto LAB_00449963;
    local_c = local_c >> 0x18;
  }
  else {
    if (0x16d < param_3) {
      if (param_3 == 0x186) {
        if (param_4 == 0) {
          iVar2 = FUN_00448c5c(iVar1,param_2,&local_10);
          if (iVar2 == 0) {
            FUN_00456bbe(&local_10,param_5);
          }
        }
        else {
          iVar2 = FUN_00456a08(param_5,&local_10);
          if (iVar2 == 0) {
            iVar2 = FUN_00448bfc(iVar1,param_2,&local_10);
          }
        }
        goto LAB_00449963;
      }
      if (param_3 == 0x1d2) {
        if (param_4 != 0) {
          iVar2 = FUN_00456896(param_5,&local_8);
          if (iVar2 == 0) {
            iVar2 = FUN_004491aa(iVar1,param_2,local_8);
          }
          goto LAB_00449963;
        }
        iVar2 = FUN_00449247(iVar1,param_2,&local_c);
      }
      else {
        if (param_3 != 0x1d3) {
          if (param_3 == 0x1d4) goto LAB_004496e3;
          if (param_3 == 499) {
            if (param_4 == 0) {
              iVar2 = FUN_00448948(iVar1,param_2,&local_c);
              if (iVar2 == 0) {
                FUN_00456be2((short *)&local_c,param_5);
              }
            }
            else {
              iVar2 = FUN_00456a56(param_5,&local_c);
              if (iVar2 == 0) {
                iVar2 = FUN_004488b2(iVar1,param_2,&local_c);
              }
            }
            goto LAB_00449963;
          }
          if (param_3 != 0x2e7) goto LAB_004494f4;
          if (param_4 != 0) {
            iVar2 = FUN_00456896(param_5,&local_8);
            if (iVar2 == 0) {
              iVar2 = FUN_0044936b(iVar1,param_2,local_8);
            }
            goto LAB_00449963;
          }
          iVar2 = FUN_004493de(iVar1,param_2,(byte *)((int)&local_c + 3));
          if (iVar2 != 0) goto LAB_00449963;
          local_c = local_c >> 0x18;
          goto LAB_0044995c;
        }
        if (param_4 != 0) {
          iVar2 = FUN_00456896(param_5,&local_8);
          if (iVar2 == 0) {
            iVar2 = FUN_00448cbb(iVar1,param_2,(byte)local_8);
          }
          goto LAB_00449963;
        }
        iVar2 = FUN_00448d23(iVar1,param_2,&local_c);
      }
      goto joined_r0x00449873;
    }
    if (param_3 == 0x16d) {
      if (param_4 == 0) {
        iVar2 = FUN_00448b9d(iVar1,param_2,&local_10);
        if (iVar2 == 0) {
          FUN_00456bbe(&local_10,param_5);
        }
      }
      else {
        iVar2 = FUN_00456a08(param_5,&local_10);
        if (iVar2 == 0) {
          iVar2 = FUN_00448b1d(iVar1,param_2,&local_10);
        }
      }
      goto LAB_00449963;
    }
    if (param_3 != 0x14c) goto LAB_004494f4;
    if (param_4 != 0) {
      iVar2 = FUN_00456896(param_5,&local_8);
      if (iVar2 == 0) {
        iVar2 = FUN_00448f5b(iVar1,param_2,local_8);
      }
      goto LAB_00449963;
    }
    iVar2 = FUN_00448fce(iVar1,param_2,(byte *)((int)&local_c + 3));
    if (iVar2 != 0) goto LAB_00449963;
    local_c = local_c >> 0x18;
  }
LAB_0044995c:
  iVar2 = FUN_00456af2(local_c,param_5);
LAB_00449963:
  FUN_00447656();
  return iVar2;
}


