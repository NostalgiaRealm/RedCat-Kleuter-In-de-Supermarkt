
/* ==== FUN_004942b8 @ 004942b8 ==== 
 * signature: undefined4 __stdcall FUN_004942b8(undefined4 * param_1)
 * body: 004942b8-004942ec
 */

undefined4 FUN_004942b8(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_00417896(*param_1);
  if (iVar2 != 0) {
    iVar3 = FUN_00417827(*param_1);
    cVar1 = FUN_004befa8((short)*(char *)(iVar3 + 0xe));
    if (cVar1 != '\0') {
      return *(undefined4 *)(iVar2 + 0x10);
    }
  }
  return 0;
}


