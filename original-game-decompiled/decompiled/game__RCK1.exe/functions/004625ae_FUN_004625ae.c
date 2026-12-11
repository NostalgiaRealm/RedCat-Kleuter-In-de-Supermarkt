
/* ==== FUN_004625ae @ 004625ae ==== 
 * signature: undefined1 __stdcall FUN_004625ae(undefined4 param_1, int param_2, uint * param_3, uint * param_4, uint * param_5, char param_6)
 * body: 004625ae-0046260e
 */

undefined1
FUN_004625ae(undefined4 param_1,int param_2,uint *param_3,uint *param_4,uint *param_5,char param_6)

{
  char cVar1;
  undefined1 uVar2;
  uint *puVar3;
  undefined4 uVar4;
  
  puVar3 = FUN_004ed027(0);
  if (puVar3 == (uint *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar4 = FUN_0046246f(param_3,param_4,param_1,param_6);
    uVar2 = 0;
    if ((char)uVar4 != '\0') {
      cVar1 = FUN_00414b74(puVar3,param_5,param_2,param_1);
      uVar2 = 0;
      if (cVar1 != '\0') {
        uVar2 = FUN_004624f4(param_3,param_4,(int *)puVar3,param_6);
      }
    }
    FUN_004ed08c(puVar3);
  }
  return uVar2;
}


