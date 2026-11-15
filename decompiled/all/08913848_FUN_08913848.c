// FUN_08913848 @ 08913848 (size 68)

void FUN_08913848(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 0x24) = 1;
  sceDisplaySetFrameBuf(0,0x200,3,1);
  return;
}

