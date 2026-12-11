
/* ==== FUN_0045f324 @ 0045f324 ==== 
 * signature: undefined4 __stdcall FUN_0045f324(int * param_1, byte * param_2)
 * body: 0045f324-0045f36d
 */

undefined4 FUN_0045f324(int *param_1,byte *param_2)

{
  char cVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  if (*param_2 == 0xff) {
    sVar2 = _strlen((char *)(param_2 + 1));
  }
  else {
    sVar2 = (size_t)*param_2;
  }
  cVar1 = FUN_004edee1(*(int **)(*param_1 + 8),param_2 + 1,sVar2,&local_8,(int *)0x0);
  uVar3 = 0xffffffff;
  if (cVar1 != '\0') {
    uVar3 = local_8;
  }
  return uVar3;
}


