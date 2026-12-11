
/* ==== FUN_0045ddb2 @ 0045ddb2 ==== 
 * signature: undefined4 * __stdcall FUN_0045ddb2(int * param_1, short * param_2)
 * body: 0045ddb2-0045de42
 */

undefined4 * FUN_0045ddb2(int *param_1,short *param_2)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint local_8;
  
  puVar4 = (undefined4 *)0x0;
  sVar1 = FUN_004e0921(param_1,&local_8);
  *param_2 = sVar1;
  if (sVar1 == 0) {
    puVar2 = FUN_004266fa(0x4d563933,0x14);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_004e0719(local_8);
      *param_2 = -0x29;
      puVar2 = (undefined4 *)0x0;
    }
    else {
      sVar1 = FUN_004259a8((int)puVar2,local_8,0);
      *param_2 = sVar1;
      if (sVar1 == 0) {
        iVar3 = FUN_00425630((int)puVar2,0x4b45592a);
        if (iVar3 != -1) {
          puVar4 = FUN_00422e07(0x14);
        }
        FUN_0042771d(puVar2,puVar4);
      }
      else {
        FUN_00426784((uint)puVar2);
        puVar2 = (undefined4 *)0x0;
      }
    }
  }
  else {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


