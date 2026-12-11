
/* ==== FUN_00402fb8 @ 00402fb8 ==== 
 * signature: undefined __stdcall FUN_00402fb8(int * param_1)
 * body: 00402fb8-00403041
 */

void FUN_00402fb8(int *param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = param_1[3];
  if (iVar2 == 0) {
    if ((short)param_1[6] == 0xc) {
      FUN_004e0172((undefined2 *)param_1[2],0,0,0,0);
    }
  }
  else if ((*(char *)(iVar2 + 0xe) == '\n') && (sVar1 = (short)param_1[6], -1 < sVar1)) {
    if (sVar1 < 2) {
      FUN_004038f4(sVar1 == 1,param_1);
    }
    else if ((sVar1 == 9) || (sVar1 == 0xb)) {
      FUN_00403597(param_1);
    }
    else if (sVar1 == 0xc) {
      FUN_004039d6(iVar2,param_1);
    }
    else if (sVar1 == 0x2f) {
      FUN_00402ccd(param_1);
    }
    else if (sVar1 == 0x30) {
      FUN_00402cf4(param_1);
    }
  }
  return;
}


