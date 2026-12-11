
/* ==== FUN_004c180c @ 004c180c ==== 
 * signature: undefined4 __stdcall FUN_004c180c(short param_1, int * param_2)
 * body: 004c180c-004c1888
 */

undefined4 FUN_004c180c(short param_1,int *param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  
  uVar4 = 2;
  puVar1 = (uint *)FUN_0045e716(DAT_0052b3e4,param_1);
  if (puVar1 != (uint *)0x0) {
    uVar4 = 0;
    puVar2 = (undefined4 *)FUN_005050ac(puVar1);
    FUN_0045d2fe((int)param_2);
    FUN_0045d47d(param_2);
    FUN_0045d64f(puVar2,param_2);
    FUN_0045d532((int)puVar2,(int)param_2);
    *(undefined4 *)((int)param_2 + 0x72) = *(undefined4 *)((int)puVar2 + 0x72);
    puVar3 = (uint *)FUN_0043b944(*(undefined4 *)((int)puVar2 + 0x72));
    FUN_00439fdf(puVar3);
    FUN_0045e6cb(DAT_0052b3e4,puVar1);
    FUN_005050d2(puVar1);
    FUN_0050472d(puVar1);
  }
  return uVar4;
}


