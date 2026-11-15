// FUN_08966c40 @ 08966c40 (size 104)

void FUN_08966c40(int param_1,uint param_2,uint param_3,int param_4,undefined4 param_5)

{
  (**(code **)(*(int *)(param_1 + 0xc0) + 0x1c))
            (param_1 + *(short *)(*(int *)(param_1 + 0xc0) + 0x18),
             *(undefined4 *)(param_1 + ((int)(param_2 & 0xffff) >> 8) * 4 + 0x20),
             (param_3 & 0xff) << 8 | param_4 << 0x10 | param_2 & 0xff,param_5);
  return;
}

