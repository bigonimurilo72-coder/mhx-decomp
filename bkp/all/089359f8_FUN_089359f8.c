// FUN_089359f8 @ 089359f8 (size 260)

undefined1 FUN_089359f8(int param_1)

{
  int iVar1;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [40];
  float local_24;
  undefined4 local_20;
  undefined1 auStack_14 [4];
  
  local_70 = *(undefined4 *)(param_1 + 0x2c);
  local_6c = *(float *)(param_1 + 0x30) + 7.5;
  local_68 = *(undefined4 *)(param_1 + 0x34);
  local_64 = 0;
  local_60 = 0xc18c0000;
  local_5c = 0;
  *(undefined1 *)(param_1 + 0x91) = *(undefined1 *)(param_1 + 0x90);
  *(undefined1 *)(param_1 + 0x90) = 0;
  iVar1 = FUN_0880d2fc(param_1,&local_70,&local_64,0xfffffffe,2,auStack_58,auStack_4c,auStack_14);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x90) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x80);
    *(float *)(param_1 + 0x7c) = local_24;
    *(undefined4 *)(param_1 + 0x80) = local_20;
    if (local_24 == 0.0) {
      *(undefined1 *)(param_1 + 0x90) = 1;
    }
    else if (local_24 < 0.0) {
      *(undefined1 *)(param_1 + 0x90) = 2;
    }
    else if (0.0 < local_24) {
      *(undefined1 *)(param_1 + 0x90) = 4;
    }
  }
  return *(undefined1 *)(param_1 + 0x90);
}

