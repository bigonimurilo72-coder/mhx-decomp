// FUN_08900a14 @ 08900a14 (size 308)

void FUN_08900a14(int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  
  if (param_2 == '\0') {
    uVar5 = 0;
    iVar2 = 0;
    do {
      iVar3 = *(int *)(param_1 + iVar2 + 0x88);
      if (iVar3 != 0) {
        (**(code **)(*(int *)(iVar3 + 0xb0) + 0xc))
                  (iVar3 + *(short *)(*(int *)(iVar3 + 0xb0) + 8),3);
        *(undefined4 *)(param_1 + iVar2 + 0x88) = 0;
      }
      uVar5 = uVar5 + 1 & 0xff;
      iVar2 = uVar5 << 2;
    } while (uVar5 < 6);
  }
  else {
    uVar5 = 0;
    iVar2 = *(int *)(param_1 + 0xc4);
    while( true ) {
      if (iVar2 != 0) {
        iVar4 = param_1 + uVar5 * 4;
        iVar3 = uVar5 + 0xc;
        if (*(int *)(iVar4 + 0x88) == 0) {
          iVar2 = FUN_08963d88(iVar2,iVar3);
          local_30 = *(undefined4 *)(iVar2 + 0x30);
          iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),iVar3);
          local_2c = *(float *)(iVar2 + 0x34) + 5.0;
          iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),iVar3);
          local_28 = *(undefined4 *)(iVar2 + 0x38);
          uVar1 = FUN_0894cf58(0xb3,&local_30);
          *(undefined4 *)(iVar4 + 0x88) = uVar1;
        }
      }
      uVar5 = uVar5 + 1 & 0xff;
      if (5 < uVar5) break;
      iVar2 = *(int *)(param_1 + 0xc4);
    }
  }
  return;
}

