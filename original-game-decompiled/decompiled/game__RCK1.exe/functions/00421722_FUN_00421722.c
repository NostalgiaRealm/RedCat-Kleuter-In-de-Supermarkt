
/* ==== FUN_00421722 @ 00421722 ==== 
 * signature: char __stdcall FUN_00421722(int param_1)
 * body: 00421722-0042175f
 */

char FUN_00421722(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00421621(0,param_1);
  if ((char)uVar2 == '\0') {
    uVar2 = FUN_00421621(0xc,param_1);
    cVar1 = '\x01';
    if ((char)uVar2 == '\0') {
      uVar2 = FUN_00421621(8,param_1);
      cVar1 = '\x01' - ((char)uVar2 == '\0');
    }
  }
  else {
    cVar1 = '\x01';
  }
  return cVar1;
}


