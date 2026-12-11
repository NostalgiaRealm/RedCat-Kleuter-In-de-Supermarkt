
/* ==== XFINDFACTORY16 @ 1000:1ad0 ==== 
 * signature: undefined2 * __stdcall16far XFINDFACTORY16(void)
 * body: 1000:1ad0-1000:1b4d
 */

undefined2 * __stdcall16far XFINDFACTORY16(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 *local_e;
  uint local_c;
  
  uVar2 = FUN_1010_002f();
  uVar1 = (uint)((ulong)uVar2 >> 0x10);
  local_c = uVar1;
  local_e = (undefined2 *)FUN_1000_094a((int)uVar2,uVar1);
  if ((local_e == (undefined2 *)0x0) && (local_c == 0)) {
    uVar3 = FUN_1010_008e();
    local_c = (uint)((ulong)uVar3 >> 0x10);
    local_e = FUN_1000_054e((int)uVar2,uVar1,(int)uVar3,local_c);
  }
  return (undefined2 *)CONCAT22(local_c,local_e);
}


