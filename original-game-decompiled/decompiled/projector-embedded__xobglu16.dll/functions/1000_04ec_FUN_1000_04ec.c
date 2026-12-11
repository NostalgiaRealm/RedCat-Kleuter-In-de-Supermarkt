
/* ==== FUN_1000_04ec @ 1000:04ec ==== 
 * signature: bool __cdecl16far FUN_1000_04ec(undefined2 param_1, undefined2 param_2, uint param_3)
 * body: 1000:04ec-1000:054d
 */

/* WARNING: Removing unreachable block (ram,0x10000515) */

bool __cdecl16far FUN_1000_04ec(undefined2 param_1,undefined2 param_2,uint param_3)

{
  code *pcVar1;
  bool bVar2;
  
  bVar2 = param_3 < 0x10;
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  return !bVar2;
}


