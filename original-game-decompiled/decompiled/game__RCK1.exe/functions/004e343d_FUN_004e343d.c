
/* ==== FUN_004e343d @ 004e343d ==== 
 * signature: BOOL __thiscall FUN_004e343d(void * this, int param_1)
 * body: 004e343d-004e3459
 */

BOOL __thiscall FUN_004e343d(void *this,int param_1)

{
  BOOL BVar1;
  
  if (param_1 < 5) {
    BVar1 = SetEvent(*(HANDLE *)((int)this + param_1 * 4 + 0xc6));
  }
  else {
    BVar1 = 0;
  }
  return BVar1;
}


