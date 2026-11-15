// FUN_088cc230 @ 088cc230 (size 364)

void FUN_088cc230(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x8c;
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
    bVar1 = *(byte *)(param_1 + 0x6b);
    if (bVar1 < 2) {
      uVar2 = 0x10d;
      if (bVar1 != 0) {
        uVar2 = 0x110;
      }
    }
    else {
      uVar2 = 0x10d;
      if (bVar1 < 3) {
        uVar2 = 0x111;
      }
    }
    FUN_08807928(param_1,uVar2,param_1 + 0xf0);
    if (*(int *)(param_1 + 0xcc) == 0) {
      if (param_1 != 0) {
        (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                  (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
      }
    }
    else {
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        FUN_0895b234(*(int *)(param_1 + 0xcc),1,0);
        uVar2 = *(undefined4 *)(param_1 + 0x2c);
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0x2c);
      }
      *(undefined4 *)(param_1 + 0x120) = uVar2;
      *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x2c);
      *(undefined1 *)(param_1 + 0x24) = 1;
      *(undefined4 *)(param_1 + 0x78) = uVar2;
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x27) = 0;
    }
  }
  return;
}

