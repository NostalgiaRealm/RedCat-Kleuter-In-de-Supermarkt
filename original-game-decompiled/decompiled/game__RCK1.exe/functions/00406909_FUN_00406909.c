
/* ==== FUN_00406909 @ 00406909 ==== 
 * signature: bool __stdcall FUN_00406909(int param_1)
 * body: 00406909-00406978
 */

bool FUN_00406909(int param_1)

{
  int *piVar1;
  uint *puVar2;
  
  piVar1 = *(int **)(param_1 + 0x76);
  if (piVar1 != (int *)0x0) {
    puVar2 = FUN_0040680b(piVar1);
    FUN_00406405(piVar1,'\0');
    FUN_0045af86();
    *(undefined4 *)(*piVar1 + 0x1c) = 0;
    FUN_004ba042((int *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + *DAT_0052b1c0 + -0x13a),
                 (byte *)0x0,2,1);
    FUN_004923db(*(uint **)(*piVar1 + 0x14));
    FUN_0040685d(piVar1,puVar2);
  }
  return piVar1 != (int *)0x0;
}


