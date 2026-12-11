
/* ==== XSTRING_NEW16 @ 1000:1138 ==== 
 * signature: undefined2 * __stdcall16far XSTRING_NEW16(void)
 * body: 1000:1138-1000:11bd
 */

undefined2 * __stdcall16far XSTRING_NEW16(void)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_1000_0000();
  uVar3 = FUN_1010_0066();
  uVar4 = FUN_1010_008e();
  uVar2 = (uint)((ulong)uVar4 >> 0x10);
  puVar1 = FUN_1000_054e((int)uVar3,(int)((ulong)uVar3 >> 0x10),(int)uVar4,uVar2);
  if ((puVar1 == (undefined2 *)0x0) && (uVar2 == 0)) {
    FUN_1010_0098();
  }
  return (undefined2 *)CONCAT22(uVar2,puVar1);
}


