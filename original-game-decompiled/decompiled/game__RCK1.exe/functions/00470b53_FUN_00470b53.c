
/* ==== FUN_00470b53 @ 00470b53 ==== 
 * signature: undefined __stdcall FUN_00470b53(undefined4 param_1, ushort param_2)
 * body: 00470b53-00470bb0
 */

void FUN_00470b53(undefined4 param_1,ushort param_2)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  
  cVar2 = (char)param_2;
  if ((param_2 & 0x8000) == 0) {
    FUN_00471e66((short)cVar2);
  }
  else {
    uVar3 = 2 - (cVar2 == '\0');
    puVar1 = (uint *)FUN_0050471d(uVar3,1);
    if (puVar1 == (uint *)0x0) {
      FUN_00471cad(1);
    }
    else {
      if (uVar3 == 2) {
        *(char *)*puVar1 = cVar2;
        *(undefined1 *)(*puVar1 + 1) = 0;
      }
      else {
        *(char *)*puVar1 = '\0';
      }
      FUN_0046f8cc(puVar1);
      FUN_0050472d(puVar1);
    }
  }
  return;
}


