
/* ==== FUN_00404fc2 @ 00404fc2 ==== 
 * signature: undefined __stdcall FUN_00404fc2(int * param_1)
 * body: 00404fc2-00405008
 */

void FUN_00404fc2(int *param_1)

{
  char cVar1;
  uint *puVar2;
  
  puVar2 = (uint *)FUN_0050471d(0x24,1);
  FUN_005050ac(puVar2);
  cVar1 = FUN_0040419a(*puVar2,param_1[3],param_1);
  if (cVar1 == '\0') {
    FUN_0050472d(puVar2);
    param_1[7] = 0;
  }
  else {
    FUN_005050d2(puVar2);
    param_1[7] = (int)puVar2;
  }
  return;
}


