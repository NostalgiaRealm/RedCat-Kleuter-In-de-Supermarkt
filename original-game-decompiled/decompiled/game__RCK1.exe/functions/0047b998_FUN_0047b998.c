
/* ==== FUN_0047b998 @ 0047b998 ==== 
 * signature: undefined __stdcall FUN_0047b998(int * param_1, char param_2, int * param_3, undefined4 * param_4)
 * body: 0047b998-0047b9e0
 */

void FUN_0047b998(int *param_1,char param_2,int *param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int local_8;
  
  if (param_2 == '\0') {
    uVar2 = FUN_0047b319(param_1,param_3,&local_8);
    cVar1 = (char)uVar2;
  }
  else {
    cVar1 = FUN_0047b25c(param_1,param_3,&local_8);
  }
  if (cVar1 != '\0') {
    iVar3 = local_8 * 0x10 + *param_1;
    uVar2 = *(undefined4 *)(iVar3 + 0x20);
    *param_4 = *(undefined4 *)(iVar3 + 0x1c);
    param_4[1] = uVar2;
  }
  return;
}


