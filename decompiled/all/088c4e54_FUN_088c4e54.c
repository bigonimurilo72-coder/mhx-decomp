// FUN_088c4e54 @ 088c4e54 (size 280)

void FUN_088c4e54(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x8b;
  *(undefined1 *)(param_1 + 0x6a) = 2;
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
    uVar1 = FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc4),5);
    if (*(byte *)(param_1 + 0x6b) == 0) {
      uVar2 = 0x105;
    }
    else {
      uVar2 = 0;
      if (*(byte *)(param_1 + 0x6b) < 2) {
        uVar2 = 0x106;
      }
    }
    FUN_08807928(param_1,uVar2,uVar1);
    if (*(int *)(param_1 + 0xcc) == 0) {
      if (param_1 == 0) {
        uRam00000024 = 1;
      }
      else {
        (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                  (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
        *(undefined1 *)(param_1 + 0x24) = 1;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x24) = 1;
    }
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
  }
  return;
}

