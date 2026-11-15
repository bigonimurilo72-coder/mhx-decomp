// FUN_08820dc8 @ 08820dc8 (size 136)

void FUN_08820dc8(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(param_1 + 0x11);
  FUN_08916284(&DAT_089f22e0,param_2,uVar1);
  FUN_08923024(&DAT_08a27310,*(undefined2 *)(&DAT_089ab5a8 + param_2 * 4 + uVar1 * 2),0,
               (&PTR_s_rockx_x_st00_ldt_089ab538)[uVar1 + param_2 * 2]);
  return;
}

