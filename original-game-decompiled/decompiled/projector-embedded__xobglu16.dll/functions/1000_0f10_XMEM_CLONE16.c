
/* ==== XMEM_CLONE16 @ 1000:0f10 ==== 
 * signature: undefined2 * __stdcall16far XMEM_CLONE16(int param_1)
 * body: 1000:0f10-1000:0fb3
 */

undefined2 * __stdcall16far XMEM_CLONE16(int param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  long lVar3;
  undefined4 uVar4;
  
  FUN_1000_0000();
  FUN_1000_08f6(param_1);
  lVar3 = FUN_1010_007f();
  if (lVar3 == 0) {
    puVar1 = (undefined2 *)0x0;
    uVar2 = 0;
  }
  else {
    uVar4 = FUN_1010_008e();
    uVar2 = (uint)((ulong)uVar4 >> 0x10);
    puVar1 = FUN_1000_054e((int)lVar3,(int)((ulong)lVar3 >> 0x10),(int)uVar4,uVar2);
  }
  return (undefined2 *)CONCAT22(uVar2,puVar1);
}


