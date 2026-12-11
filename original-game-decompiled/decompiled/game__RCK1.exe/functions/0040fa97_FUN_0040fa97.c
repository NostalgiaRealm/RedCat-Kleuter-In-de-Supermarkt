
/* ==== FUN_0040fa97 @ 0040fa97 ==== 
 * signature: bool __stdcall FUN_0040fa97(int * param_1)
 * body: 0040fa97-0040fadf
 */

bool FUN_0040fa97(int *param_1)

{
  uint uVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = 0x20002;
  local_c = 0;
  local_8 = 1;
  if (*(char *)(*param_1 + 0x5c) != '\0') {
    uVar1 = 0x30002;
  }
  uVar1 = FUN_0040fbef(*(short *)(*param_1 + 0x3e),0x80e,uVar1,(DWORD_PTR)&local_c);
  return uVar1 == 0;
}


