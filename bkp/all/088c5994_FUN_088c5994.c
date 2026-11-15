// FUN_088c5994 @ 088c5994 (size 332)

void FUN_088c5994(int param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x8b;
  *(undefined1 *)(param_1 + 0x6a) = 3;
  if ((*(int *)(param_1 + 0x70) == 0) ||
     (*(int *)(param_1 + 0x74) != *(int *)(*(int *)(param_1 + 0x70) + 8))) {
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x6c) = 1;
    FUN_089267d8(param_1 + 0xf0);
    uVar1 = 0x104;
    if (*(char *)(param_1 + 0x6b) == '\0') {
      uVar1 = 0x102;
    }
    FUN_08807928(param_1,uVar1,param_1 + 0xf0);
    if (*(int *)(param_1 + 0xcc) == 0) {
      if (param_1 != 0) {
        (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                  (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
      }
    }
    else {
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        FUN_0895b234(*(int *)(param_1 + 0xcc),1,0);
        uVar1 = *(undefined4 *)(param_1 + 0x2c);
      }
      else {
        uVar1 = *(undefined4 *)(param_1 + 0x2c);
      }
      *(undefined4 *)(param_1 + 0x120) = uVar1;
      *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x2c);
      *(undefined1 *)(param_1 + 0x24) = 1;
      *(undefined4 *)(param_1 + 0x78) = uVar1;
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x27) = 0;
    }
  }
  return;
}

