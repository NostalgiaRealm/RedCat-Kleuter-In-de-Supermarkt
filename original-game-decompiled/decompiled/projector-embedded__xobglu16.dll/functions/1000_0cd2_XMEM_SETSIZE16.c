
/* ==== XMEM_SETSIZE16 @ 1000:0cd2 ==== 
 * signature: undefined2 * __stdcall16far XMEM_SETSIZE16(undefined2 param_1, uint param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1000:0cd2-1000:0d74
 */

undefined2 * __stdcall16far
XMEM_SETSIZE16(undefined2 param_1,uint param_2,undefined2 *param_3,undefined2 param_4)

{
  long lVar1;
  
  FUN_1000_0000();
  FUN_1000_08f6((int)param_3);
  lVar1 = FUN_1010_0093();
  if (lVar1 == 0) {
    param_3 = (undefined2 *)0x0;
    param_4 = 0;
  }
  else {
    FUN_1000_07bc(param_3,param_4,(int)lVar1,(int)((ulong)lVar1 >> 0x10),param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_4,param_3);
}


