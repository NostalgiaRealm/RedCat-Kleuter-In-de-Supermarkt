
/* ==== FUN_004fb929 @ 004fb929 ==== 
 * signature: undefined __stdcall FUN_004fb929(char param_1, int * param_2)
 * body: 004fb929-004fb970
 */

void FUN_004fb929(char param_1,int *param_2)

{
  int iVar1;
  int local_4;
  
  iVar1 = local_4;
  if (param_1 == '\0') {
    local_4 = param_2[1];
    iVar1 = *param_2;
  }
  FUN_0041089f((undefined1 *)param_2,0xc);
  if (param_1 != '\0') {
    local_4 = param_2[1];
    iVar1 = *param_2;
  }
  FUN_004fb8e0(param_1,(short *)(iVar1 + local_4 + (int)param_2));
  return;
}


