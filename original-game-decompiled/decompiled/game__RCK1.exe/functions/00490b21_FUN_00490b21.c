
/* ==== FUN_00490b21 @ 00490b21 ==== 
 * signature: bool __stdcall FUN_00490b21(char param_1)
 * body: 00490b21-00490b61
 */

bool FUN_00490b21(char param_1)

{
  undefined2 uVar1;
  bool bVar2;
  undefined2 local_2;
  
  uVar1 = FUN_00490a65();
  bVar2 = (char)uVar1 == '\0';
  if (bVar2) {
    FUN_00490a7b();
    if ((param_1 != '\0') && (-1 < DAT_00535d5e)) {
      FUN_00490e21(7,0,0,&local_2);
    }
  }
  return bVar2;
}


