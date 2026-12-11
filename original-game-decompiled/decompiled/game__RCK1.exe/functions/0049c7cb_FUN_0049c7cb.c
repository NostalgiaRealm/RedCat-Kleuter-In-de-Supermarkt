
/* ==== FUN_0049c7cb @ 0049c7cb ==== 
 * signature: undefined __stdcall FUN_0049c7cb(short param_1, int param_2, undefined4 param_3, undefined * param_4)
 * body: 0049c7cb-0049c8d5
 */

void FUN_0049c7cb(short param_1,int param_2,undefined4 param_3,undefined *param_4)

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  undefined4 auStack_20044 [32766];
  undefined4 local_44 [16];
  
  sVar2 = 0;
  if (0 < param_1) {
    do {
      puVar1 = (undefined4 *)(param_2 + 2);
      param_2 = param_2 + 6;
      iVar3 = (int)sVar2;
      sVar2 = sVar2 + 1;
      local_44[iVar3] = *puVar1;
    } while (sVar2 < param_1);
  }
  switch(param_1) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
    break;
  case 6:
    break;
  case 7:
    break;
  case 8:
    break;
  case 9:
    break;
  case 10:
    break;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    break;
  case 0xe:
    break;
  case 0xf:
  }
  (*(code *)param_4)();
  return;
}


