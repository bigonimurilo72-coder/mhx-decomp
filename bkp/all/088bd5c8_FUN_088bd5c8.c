// FUN_088bd5c8 @ 088bd5c8 (size 324)

void FUN_088bd5c8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x8a;
  iVar2 = *(int *)(param_1 + 0x70);
  *(undefined1 *)(param_1 + 0x6a) = 2;
  if ((iVar2 == 0) || (*(int *)(param_1 + 0x74) != *(int *)(iVar2 + 8))) {
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
  }
  else if (*(char *)(iVar2 + 0x24) == '\x02') {
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x6c) = 1;
    FUN_089267d8(param_1 + 0xf0);
    uVar3 = 0xfc;
    if (*(char *)(param_1 + 0x6b) == '\x01') {
      uVar3 = 0xfd;
    }
    uVar1 = FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc4),5);
    FUN_08807928(param_1,uVar3,uVar1);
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

