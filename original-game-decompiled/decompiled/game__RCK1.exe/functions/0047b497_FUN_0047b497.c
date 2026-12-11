
/* ==== FUN_0047b497 @ 0047b497 ==== 
 * signature: bool __stdcall FUN_0047b497(int * param_1, int * param_2, char param_3)
 * body: 0047b497-0047b4f4
 */

bool FUN_0047b497(int *param_1,int *param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int local_8;
  
  if (param_3 == '\0') {
    uVar2 = FUN_0047b319(param_1,param_2,&local_8);
    cVar1 = (char)uVar2;
  }
  else {
    cVar1 = FUN_0047b25c(param_1,param_2,&local_8);
  }
  if (cVar1 != '\0') {
    iVar3 = local_8 * 0x10 + *param_1;
    FUN_0047b23e(*(int *)(iVar3 + 0x14),*(uint **)(iVar3 + 0x18),*(int *)(iVar3 + 0x1c),
                 *(uint **)(iVar3 + 0x20));
    FUN_004fd4db(param_1,local_8);
  }
  return cVar1 != '\0';
}


