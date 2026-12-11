
/* ==== XMEM_APPENDPTR16 @ 1000:0fb4 ==== 
 * signature: undefined2 * __stdcall16far XMEM_APPENDPTR16(void)
 * body: 1000:0fb4-1000:1063
 */

undefined2 * __stdcall16far XMEM_APPENDPTR16(void)

{
  long lVar1;
  undefined4 uVar2;
  undefined2 *in_stack_0000000c;
  undefined2 in_stack_0000000e;
  
  FUN_1000_0000();
  FUN_1000_08f6((int)in_stack_0000000c);
  lVar1 = FUN_1010_007a();
  if (lVar1 == 0) {
    in_stack_0000000c = (undefined2 *)0x0;
    in_stack_0000000e = 0;
  }
  else {
    uVar2 = FUN_1010_008e();
    FUN_1000_07bc(in_stack_0000000c,in_stack_0000000e,(int)lVar1,(int)((ulong)lVar1 >> 0x10),
                  (int)uVar2,(uint)((ulong)uVar2 >> 0x10));
  }
  return (undefined2 *)CONCAT22(in_stack_0000000e,in_stack_0000000c);
}


