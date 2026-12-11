
/* ==== FUN_1000_094a @ 1000:094a ==== 
 * signature: undefined2 __cdecl16far FUN_1000_094a(int param_1, int param_2)
 * body: 1000:094a-1000:09de
 */

/* WARNING: Removing unreachable block (ram,0x100009bb) */

undefined2 __cdecl16far FUN_1000_094a(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  uint local_a;
  
  local_a = 0;
  bVar2 = false;
  while( true ) {
    if ((bVar2) || (0xfff < local_a)) {
      return 0;
    }
    iVar1 = FUN_1018_015e();
    if ((*(int *)(iVar1 + 0xc84) == param_1) && (*(int *)(iVar1 + 0xc86) == param_2)) break;
    bVar2 = 0xfffe < local_a;
    local_a = local_a + 1;
  }
  iVar1 = FUN_1018_015e();
  return *(undefined2 *)(iVar1 + 0xc80);
}


