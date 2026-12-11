
/* ==== FUN_0043cd97 @ 0043cd97 ==== 
 * signature: undefined4 __stdcall FUN_0043cd97(int * param_1)
 * body: 0043cd97-0043cdf8
 */

undefined4 FUN_0043cd97(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = 0;
  if (DAT_00528adc != 0) {
    FUN_0043cc27(&DAT_00528adc,(uint *)&DAT_00528ae0);
    piVar3 = DAT_00528ae0;
    for (iVar1 = 7; piVar3 = piVar3 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *piVar3;
      param_1 = param_1 + 1;
    }
    iVar1 = *DAT_00528ae0;
    FUN_0043cc9c(&DAT_00528adc,(int *)&DAT_00528ae0);
    if (iVar1 == 0) {
      DAT_00528ae4 = 0;
    }
    uVar2 = 1;
    DAT_00528adc = iVar1;
  }
  return uVar2;
}


