
/* ==== FUN_0040680b @ 0040680b ==== 
 * signature: uint * __stdcall FUN_0040680b(int * param_1)
 * body: 0040680b-0040685c
 */

uint * FUN_0040680b(int *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  
  uVar1 = FUN_004063cc(param_1,'\0');
  if ((char)uVar1 == '\0') {
    puVar2 = (uint *)0x0;
  }
  else {
    puVar3 = (uint *)FUN_0050471d(0x2a,1);
    if (puVar3 == (uint *)0x0) {
      puVar2 = (uint *)0x0;
    }
    else {
      FUN_005050ac(puVar3);
      uVar4 = FUN_0040549c(*puVar3,param_1);
      puVar2 = puVar3;
      if ((char)uVar4 == '\0') {
        puVar2 = (uint *)0x0;
      }
      FUN_005050d2(puVar3);
    }
  }
  return puVar2;
}


