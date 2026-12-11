
/* ==== FUN_0049771e @ 0049771e ==== 
 * signature: undefined __stdcall FUN_0049771e(byte * param_1, int param_2, undefined1 * param_3)
 * body: 0049771e-0049784a
 */

void FUN_0049771e(byte *param_1,int param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  HANDLE pvVar2;
  int iVar3;
  byte local_33c;
  CHAR local_33b [263];
  byte local_234 [20];
  char local_220 [260];
  int local_11c [70];
  
  param_3[1] = 0;
  *param_3 = 0;
  if (param_2 != 0) {
    uVar1 = FUN_004bbad7(param_1);
    if ((char)uVar1 == '\0') {
      FUN_004bc169(local_11c,param_1,2,0x104);
    }
    else {
      FUN_004ba178(local_11c,param_1,2,1,1,0x104);
    }
    if (param_2 < 0) {
      FUN_004bb157(local_11c,param_3,0x104);
    }
    else {
      FUN_004b9df2(&DAT_0052a670,&local_33c,0x104);
      FUN_004bb3bd(local_11c,(int)&local_33c);
      FUN_004ba899(local_11c,&local_33c,0x104);
      FUN_004bb32b(local_11c);
      pvVar2 = __findfirst(local_33b,(DWORD *)local_234);
      if (pvVar2 != (HANDLE)0xffffffff) {
        do {
          if (((local_234[0] & 6) == 0) && (local_220[0] != '.')) {
            param_2 = param_2 + -1;
          }
          if (param_2 == 0) break;
          iVar3 = __findnext(pvVar2,(DWORD *)local_234);
        } while (iVar3 != -1);
        FUN_00510e60(pvVar2);
        if (param_2 == 0) {
          FUN_004b9df2(local_220,param_3,0x104);
        }
      }
    }
  }
  return;
}


