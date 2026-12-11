
/* ==== FUN_004860e6 @ 004860e6 ==== 
 * signature: undefined __stdcall FUN_004860e6(char * param_1)
 * body: 004860e6-00486111
 */

void FUN_004860e6(char *param_1)

{
  undefined *puVar1;
  uint uVar2;
  
  puVar1 = (undefined *)FUN_0044f9a6();
  uVar2 = FUN_00507ab0((int)puVar1);
  if (uVar2 == 0) {
    FUN_00507b10((int)puVar1,param_1,1);
  }
  FUN_00507e80(puVar1);
  return;
}


