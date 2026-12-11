
/* ==== FUN_00402520 @ 00402520 ==== 
 * signature: undefined __stdcall FUN_00402520(int * param_1)
 * body: 00402520-0040259a
 */

void FUN_00402520(int *param_1)

{
  short sVar1;
  bool bVar2;
  
  sVar1 = (short)param_1[6];
  if (sVar1 == 0) {
    if (param_1[4] == 0) {
      bVar2 = true;
    }
    else {
      bVar2 = *(char *)(param_1[4] + 0x5f30) == '\0';
    }
    FUN_004024d1(param_1,bVar2);
  }
  else if (sVar1 == 1) {
    FUN_004024d1(param_1,'\0');
  }
  else if ((sVar1 == 9) || (sVar1 == 0xb)) {
    if (param_1[3] != 0) {
      FUN_004022ed(param_1);
    }
  }
  else if (sVar1 == 0xc) {
    if (param_1[3] == 0) {
      FUN_004e0172((undefined2 *)param_1[2],0,0,0,0);
    }
    else {
      FUN_00402200(param_1);
    }
  }
  return;
}


