// FUN_088b173c @ 088b173c (size 388)

void FUN_088b173c(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (*(char *)(param_1 + 0x27) != '\0') {
    iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
    local_24 = *(undefined4 *)(iVar2 + 0x30);
    local_20 = *(undefined4 *)(iVar2 + 0x34);
    local_1c = *(undefined4 *)(iVar2 + 0x38);
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined4 *)(iVar2 + 0x38) = 0;
    *(undefined4 *)(iVar2 + 0x3c) = 0x3f800000;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0x41a00000;
    FUN_08926608(&local_30,iVar2,&local_30);
    FUN_0880dc3c(0x3fc00000,local_24,local_20,local_1c,param_1,param_1 + 0x2c4,&local_30);
    iVar2 = *(int *)(param_1 + 0x70);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 8) == *(int *)(param_1 + 0x74))) {
      if (*(short *)(iVar2 + 0xaa) == 0) {
        *(undefined2 *)(param_1 + 0x314) = 0;
        sVar1 = *(short *)(iVar2 + 0xac);
      }
      else {
        *(undefined2 *)(param_1 + 0x314) = 1;
        sVar1 = *(short *)(iVar2 + 0xac);
      }
      if (sVar1 == 0) {
        if (*(int *)(param_1 + 0x80) != 0) {
          if (*(int *)(param_1 + 0x78) == 0) {
            *(undefined4 *)(param_1 + 0x80) = 0;
          }
          else if (*(int *)(param_1 + 0x7c) == *(int *)(*(int *)(param_1 + 0x78) + 8)) {
            FUN_0894e5c4();
            *(undefined4 *)(param_1 + 0x80) = 0;
          }
          else {
            *(undefined4 *)(param_1 + 0x80) = 0;
          }
        }
      }
      else if (*(int *)(param_1 + 0x80) == 0) {
        uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
        iVar2 = FUN_0894eac0(uVar3,param_1,0x50,*(undefined2 *)(param_1 + 0x66),0);
        *(int *)(param_1 + 0x78) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar2 + 8);
        }
        *(undefined4 *)(param_1 + 0x80) = 1;
      }
    }
  }
  return;
}

