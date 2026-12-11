
/* ==== FUN_1000_00e0 @ 1000:00e0 ==== 
 * signature: undefined __cdecl16far FUN_1000_00e0(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:00e0-1000:0172
 */

void __cdecl16far FUN_1000_00e0(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 unaff_CS;
  undefined2 *puVar3;
  undefined2 uVar4;
  
  uVar4 = 0x42;
  iVar1 = GLOBALALLOC(unaff_CS,8,0);
  if (iVar1 != 0) {
    puVar3 = (undefined2 *)GLOBALLOCK(0x1030,iVar1,uVar4);
    uVar4 = (undefined2)((ulong)puVar3 >> 0x10);
    puVar2 = (undefined2 *)puVar3;
    if (puVar3 == (undefined2 *)0x0) {
      GLOBALFREE(0x1030,iVar1);
    }
    else {
      *puVar3 = param_1;
      puVar2[1] = param_2;
      puVar2[2] = param_3;
      puVar2[3] = DAT_1028_0098;
      GLOBALUNLOCK(0x1030,iVar1);
      DAT_1028_0098 = iVar1;
    }
  }
  return;
}


