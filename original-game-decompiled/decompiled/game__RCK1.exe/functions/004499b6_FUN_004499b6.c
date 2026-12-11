
/* ==== FUN_004499b6 @ 004499b6 ==== 
 * signature: undefined4 __stdcall FUN_004499b6(int * param_1, undefined4 * param_2)
 * body: 004499b6-00449a4b
 */

undefined4 FUN_004499b6(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  uVar3 = 0;
  puVar4 = (undefined4 *)0x0;
  puVar2 = (uint *)0x0;
  if (param_1[2] == 0) {
    FUN_00449975(param_1);
  }
  if (param_1[1] == 0x241) {
    if ((*param_1 == 0x232) || (*param_1 == 0x23e)) {
      if ((int *)param_1[2] != (int *)0x0) {
        puVar2 = (uint *)FUN_00497547((int *)param_1[2],(undefined4 *)0x0);
      }
      puVar4 = (undefined4 *)FUN_0050471d(0x5f36,0);
      if (puVar4 == (undefined4 *)0x0) {
        uVar3 = 0x80040002;
      }
      else {
        puVar1 = (undefined4 *)FUN_00447645(puVar4);
        FUN_0043b5ec(puVar1,puVar2,'\x01');
        FUN_00447656();
      }
    }
    else {
      uVar3 = 0x80040bbb;
    }
  }
  else {
    uVar3 = 0x80040bbc;
  }
  param_2[1] = 0;
  *param_2 = puVar4;
  return uVar3;
}


