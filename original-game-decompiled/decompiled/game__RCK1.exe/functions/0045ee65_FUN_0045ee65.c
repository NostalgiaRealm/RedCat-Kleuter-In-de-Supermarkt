
/* ==== FUN_0045ee65 @ 0045ee65 ==== 
 * signature: bool __stdcall FUN_0045ee65(int * param_1)
 * body: 0045ee65-0045ee7f
 */

bool FUN_0045ee65(int *param_1)

{
  char cVar1;
  bool bVar2;
  
  cVar1 = FUN_0045ee80(param_1);
  bVar2 = false;
  if (cVar1 != '\0') {
    bVar2 = FUN_004bbf9a(param_1);
  }
  return bVar2;
}


