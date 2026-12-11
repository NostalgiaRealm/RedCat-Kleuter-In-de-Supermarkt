
/* ==== FUN_004024d1 @ 004024d1 ==== 
 * signature: undefined __stdcall FUN_004024d1(int * param_1, char param_2)
 * body: 004024d1-0040251f
 */

void FUN_004024d1(int *param_1,char param_2)

{
  int iVar1;
  uint *puVar2;
  
  if (param_1[3] != 0) {
    iVar1 = FUN_004179d8(param_1[3],1);
    if (iVar1 != 0) {
      iVar1 = FUN_004ad936();
      if (DAT_00532b38 == '\0') {
        if (param_2 == '\0') {
          puVar2 = (uint *)(iVar1 + 2);
        }
        else {
          puVar2 = &DAT_00532b84;
        }
        FUN_00401e91(param_1,puVar2);
      }
      else {
        FUN_00402348(param_1,param_2,iVar1);
      }
    }
  }
  return;
}


