
/* ==== FUN_0045d736 @ 0045d736 ==== 
 * signature: undefined __stdcall FUN_0045d736(short param_1, int * param_2, int * param_3)
 * body: 0045d736-0045d783
 */

void FUN_0045d736(short param_1,int *param_2,int *param_3)

{
  bool bVar1;
  
  bVar1 = FUN_00461eef(DAT_0052e5d8,param_1,param_2,0,param_3,(undefined4 *)0x0);
  if (bVar1) {
    *(undefined1 *)
     (*(short *)(param_1 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0x13 + *DAT_0052b1c0) = 0;
  }
  return;
}


