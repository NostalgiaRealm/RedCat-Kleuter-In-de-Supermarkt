
/* ==== FUN_004801c7 @ 004801c7 ==== 
 * signature: undefined __stdcall FUN_004801c7(void)
 * body: 004801c7-00480220
 */

void FUN_004801c7(void)

{
  undefined4 uVar1;
  uint *puVar2;
  
  puVar2 = DAT_00535d9c;
  DAT_00535da0 = DAT_00535d0a;
  FUN_0048252e();
  uVar1 = DAT_00535d0a;
  FUN_0048252e();
  DAT_00535d9c = (uint *)DAT_00535d0a;
  FUN_0048252e();
  if (puVar2 != (uint *)0x0) {
    (**(code **)(*(int *)*puVar2 + 0x20))(puVar2,uVar1);
    FUN_004834fe(6,puVar2);
  }
  return;
}


