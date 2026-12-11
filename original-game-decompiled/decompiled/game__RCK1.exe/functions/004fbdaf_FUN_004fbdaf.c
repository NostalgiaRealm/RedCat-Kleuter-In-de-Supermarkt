
/* ==== FUN_004fbdaf @ 004fbdaf ==== 
 * signature: bool __stdcall FUN_004fbdaf(int param_1, int * param_2)
 * body: 004fbdaf-004fbdde
 */

bool FUN_004fbdaf(int param_1,int *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  short local_c [4];
  
  uVar1 = FUN_004fbcf7(param_1,local_c);
  bVar2 = (char)uVar1 != '\0';
  if (bVar2) {
    FUN_004d8b5d(param_2,local_c);
  }
  return bVar2;
}


