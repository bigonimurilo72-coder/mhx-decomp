// FUN_088fd630 @ 088fd630 (size 180)

void FUN_088fd630(undefined4 param_1,float param_2,int param_3,uint param_4,uint param_5)

{
  undefined2 uVar1;
  
  *(undefined4 *)(param_3 + 0x70) = 0;
  *(undefined4 *)(param_3 + 0x74) = param_1;
  *(float *)(param_3 + 0x44) = param_2;
  uVar1 = 0x4000;
  if (param_2 < 0.0) {
    uVar1 = 0xc000;
  }
  *(undefined2 *)(param_3 + 0x66) = uVar1;
  *(undefined1 *)(param_3 + 0x26) = 1;
  *(uint *)(param_3 + 0x7c) = param_4 & 0xff;
  *(uint *)(param_3 + 0x84) = param_5 & 0xff;
  *(undefined4 *)(param_3 + 0x2e0) = 0;
  *(undefined2 *)(param_3 + 0x316) = 0;
  *(undefined1 *)(param_3 + 0xe4) = 5;
  if (*(short *)(param_3 + 0x66) == -0x4000) {
    FUN_0880701c(param_3,0xe,0,0x10);
  }
  else {
    FUN_0880701c(param_3,0xf,0,0x10);
  }
  *(undefined1 *)(param_3 + 0xe4) = 0;
  return;
}

