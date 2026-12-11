
/* ==== FUN_100020f0 @ 100020f0 ==== 
 * signature: undefined4 * __thiscall FUN_100020f0(void * this, LPSTR param_1)
 * body: 100020f0-1000210f
 */

undefined4 * __thiscall FUN_100020f0(void *this,LPSTR param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  uVar1 = FUN_10002140(this,param_1);
  *(undefined4 *)((int)this + 4) = uVar1;
  return this;
}


