
/* ==== FUN_0044e97c @ 0044e97c ==== 
 * signature: short __stdcall FUN_0044e97c(int * param_1)
 * body: 0044e97c-0044eaa6
 */

short FUN_0044e97c(int *param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = FUN_00507030(param_1,(int *)&DAT_00524dc0);
  if (iVar2 == 0) {
    iVar2 = FUN_00507030(param_1,(int *)&DAT_00524ab0);
    if (iVar2 == 0) {
      iVar2 = FUN_00507030(param_1,(int *)&DAT_00524ac0);
      if (iVar2 == 0) {
        iVar2 = FUN_00507030(param_1,(int *)&DAT_00524ad0);
        if (iVar2 == 0) {
          iVar2 = FUN_00507030(param_1,(int *)&DAT_00524ae0);
          if (iVar2 == 0) {
            iVar2 = FUN_00507030(param_1,(int *)&DAT_00524b00);
            if (iVar2 == 0) {
              iVar2 = FUN_00507030(param_1,(int *)&DAT_00524b10);
              if (iVar2 == 0) {
                iVar2 = FUN_00507030(param_1,(int *)&DAT_00524b20);
                if (iVar2 == 0) {
                  iVar2 = FUN_00507030(param_1,(int *)&DAT_00524af0);
                  if (iVar2 == 0) {
                    iVar2 = FUN_00507030(param_1,(int *)&DAT_00524b30);
                    if (iVar2 == 0) {
                      iVar2 = FUN_00507030(param_1,(int *)&DAT_00524b40);
                      if (iVar2 == 0) {
                        iVar2 = FUN_00507030(param_1,(int *)&DAT_00524da0);
                        sVar1 = 0xd;
                        if (iVar2 == 0) {
                          iVar2 = FUN_00507030(param_1,(int *)&DAT_00524db0);
                          sVar1 = (-(ushort)(iVar2 == 0) & 0xfffc) + 0xe;
                        }
                      }
                      else {
                        sVar1 = 0xc;
                      }
                    }
                    else {
                      sVar1 = 0xb;
                    }
                  }
                  else {
                    sVar1 = 9;
                  }
                }
                else {
                  sVar1 = 8;
                }
              }
              else {
                sVar1 = 7;
              }
            }
            else {
              sVar1 = 6;
            }
          }
          else {
            sVar1 = 5;
          }
        }
        else {
          sVar1 = 4;
        }
      }
      else {
        sVar1 = 3;
      }
    }
    else {
      sVar1 = 2;
    }
  }
  else {
    sVar1 = 1;
  }
  return sVar1;
}


