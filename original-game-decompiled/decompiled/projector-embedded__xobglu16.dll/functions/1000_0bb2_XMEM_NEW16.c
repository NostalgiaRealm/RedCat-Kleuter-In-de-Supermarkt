
/* ==== XMEM_NEW16 @ 1000:0bb2 ==== 
 * signature: undefined2 * __stdcall16far XMEM_NEW16(undefined2 param_1, undefined2 param_2, uint param_3)
 * body: 1000:0bb2-1000:0c57
 */

undefined2 * __stdcall16far XMEM_NEW16(undefined2 param_1,undefined2 param_2,uint param_3)

{
  undefined2 *puVar1;
  long lVar2;
  
  FUN_1000_0000();
  lVar2 = FUN_1010_009d();
  if (lVar2 == 0) {
    puVar1 = (undefined2 *)0x0;
    param_3 = 0;
  }
  else {
    puVar1 = FUN_1000_054e((int)lVar2,(int)((ulong)lVar2 >> 0x10),param_2,param_3);
    if ((puVar1 == (undefined2 *)0x0) && (param_3 == 0)) {
      FUN_1010_0098();
      puVar1 = (undefined2 *)0x0;
      param_3 = 0;
    }
  }
  return (undefined2 *)CONCAT22(param_3,puVar1);
}


