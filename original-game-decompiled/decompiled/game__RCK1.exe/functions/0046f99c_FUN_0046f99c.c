
/* ==== FUN_0046f99c @ 0046f99c ==== 
 * signature: undefined4 __stdcall FUN_0046f99c(void)
 * body: 0046f99c-0046f9ab
 */

undefined4 FUN_0046f99c(void)

{
  int iVar1;
  
  iVar1 = *DAT_00535c94;
  return CONCAT22((short)((uint)iVar1 >> 0x10),
                  *(undefined2 *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4));
}


