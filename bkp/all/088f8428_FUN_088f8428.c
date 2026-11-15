// FUN_088f8428 @ 088f8428 (size 1380)

void FUN_088f8428(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar3 = FUN_088f5434();
  uVar4 = FUN_08922efc(&DAT_08a27878);
  uVar4 = uVar4 & 0xf;
  uVar1 = (undefined1)uVar3;
  if (DAT_08a27852 == '\0') {
    iVar5 = FUN_088f55fc(param_1);
    if (iVar5 == 0) {
      iVar5 = FUN_088f5634(param_1);
      if (iVar5 != 0) {
        *(ushort *)(param_1 + 0xae) = *(ushort *)(param_1 + 0xae) | 1;
        *(uint *)(*(int *)(param_1 + 0x78) + 0x78) = *(uint *)(*(int *)(param_1 + 0x78) + 0x78) | 1;
        *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x7c) = uVar1;
        uVar2 = FUN_088f550c(param_1,uVar3,0,uVar4);
        *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x7d) = uVar2;
        FUN_088f56a4(param_1,*(undefined4 *)(param_1 + 0x78),1);
        iVar5 = FUN_088f566c(param_1);
        if (iVar5 == 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x7c) = uVar1;
          uVar2 = FUN_088f550c(param_1,uVar3,1,uVar4);
          *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x7d) = uVar2;
        }
      }
      iVar5 = FUN_088f566c(param_1);
      if (iVar5 != 0) {
        *(ushort *)(param_1 + 0xae) = *(ushort *)(param_1 + 0xae) | 2;
        *(uint *)(*(int *)(param_1 + 0x80) + 0x78) = *(uint *)(*(int *)(param_1 + 0x80) + 0x78) | 1;
        *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x7c) = uVar1;
        uVar2 = FUN_088f550c(param_1,uVar3,0,uVar4);
        *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x7d) = uVar2;
        FUN_088f56a4(param_1,*(undefined4 *)(param_1 + 0x80),1);
        iVar5 = FUN_088f5634(param_1);
        if (iVar5 == 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x7c) = uVar1;
          uVar1 = FUN_088f550c(param_1,uVar3,1,uVar4);
          *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x7d) = uVar1;
        }
      }
    }
    else {
      uVar6 = FUN_08922efc(&DAT_08a27878);
      if ((uVar6 & 1) == 0) {
        iVar5 = FUN_088f566c(param_1);
        if (iVar5 == 0) {
          iVar5 = FUN_088f5634(param_1);
          if (iVar5 != 0) {
            *(ushort *)(param_1 + 0xae) = *(ushort *)(param_1 + 0xae) | 1;
            *(uint *)(*(int *)(param_1 + 0x78) + 0x78) =
                 *(uint *)(*(int *)(param_1 + 0x78) + 0x78) | 1;
            *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x7c) = uVar1;
            uVar1 = FUN_088f550c(param_1,uVar3,0,uVar4);
            *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x7d) = uVar1;
            FUN_088f56a4(param_1,*(undefined4 *)(param_1 + 0x78),0);
          }
        }
        else {
          *(ushort *)(param_1 + 0xae) = *(ushort *)(param_1 + 0xae) | 2;
          *(uint *)(*(int *)(param_1 + 0x80) + 0x78) =
               *(uint *)(*(int *)(param_1 + 0x80) + 0x78) | 1;
          *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x7c) = uVar1;
          uVar1 = FUN_088f550c(param_1,uVar3,0,uVar4);
          *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x7d) = uVar1;
          FUN_088f56a4(param_1,*(undefined4 *)(param_1 + 0x80),0);
        }
      }
      else {
        iVar5 = FUN_088f5634(param_1);
        if (iVar5 == 0) {
          iVar5 = FUN_088f566c(param_1);
          if (iVar5 != 0) {
            *(ushort *)(param_1 + 0xae) = *(ushort *)(param_1 + 0xae) | 2;
            *(uint *)(*(int *)(param_1 + 0x80) + 0x78) =
                 *(uint *)(*(int *)(param_1 + 0x80) + 0x78) | 1;
            *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x7c) = uVar1;
            uVar1 = FUN_088f550c(param_1,uVar3,0,uVar4);
            *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x7d) = uVar1;
            FUN_088f56a4(param_1,*(undefined4 *)(param_1 + 0x80),0);
          }
        }
        else {
          *(ushort *)(param_1 + 0xae) = *(ushort *)(param_1 + 0xae) | 1;
          *(uint *)(*(int *)(param_1 + 0x78) + 0x78) =
               *(uint *)(*(int *)(param_1 + 0x78) + 0x78) | 1;
          *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x7c) = uVar1;
          uVar1 = FUN_088f550c(param_1,uVar3,0,uVar4);
          *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x7d) = uVar1;
          FUN_088f56a4(param_1,*(undefined4 *)(param_1 + 0x78),0);
        }
      }
    }
  }
  else {
    iVar5 = FUN_088f55fc(param_1);
    if (iVar5 == 0) {
      iVar5 = FUN_088f5634(param_1);
      if (iVar5 != 0) {
        *(ushort *)(param_1 + 0xae) = *(ushort *)(param_1 + 0xae) | 1;
        *(uint *)(*(int *)(param_1 + 0x78) + 0x78) = *(uint *)(*(int *)(param_1 + 0x78) + 0x78) | 1;
        *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x7c) = uVar1;
        uVar1 = FUN_088f550c(param_1,uVar3,1,uVar4);
        *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x7d) = uVar1;
        FUN_088f56a4(param_1,*(undefined4 *)(param_1 + 0x78),1);
      }
      uVar3 = FUN_088f5434(param_1);
      uVar4 = FUN_08922efc(&DAT_08a27878);
      iVar5 = FUN_088f566c(param_1);
      if (iVar5 != 0) {
        *(ushort *)(param_1 + 0xae) = *(ushort *)(param_1 + 0xae) | 2;
        *(uint *)(*(int *)(param_1 + 0x80) + 0x78) = *(uint *)(*(int *)(param_1 + 0x80) + 0x78) | 1;
        *(char *)(*(int *)(param_1 + 0x80) + 0x7c) = (char)uVar3;
        uVar1 = FUN_088f550c(param_1,uVar3,1,uVar4 & 0xf);
        *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x7d) = uVar1;
        FUN_088f56a4(param_1,*(undefined4 *)(param_1 + 0x80),1);
      }
    }
    else {
      iVar5 = FUN_088f5634(param_1);
      if (iVar5 != 0) {
        *(ushort *)(param_1 + 0xae) = *(ushort *)(param_1 + 0xae) | 1;
        *(uint *)(*(int *)(param_1 + 0x78) + 0x78) = *(uint *)(*(int *)(param_1 + 0x78) + 0x78) | 1;
        *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x7c) = uVar1;
        uVar2 = FUN_088f550c(param_1,uVar3,0,uVar4);
        *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x7d) = uVar2;
        FUN_088f56a4(param_1,*(undefined4 *)(param_1 + 0x78),0);
        iVar5 = FUN_088f566c(param_1);
        if (iVar5 == 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x7c) = uVar1;
          uVar2 = FUN_088f550c(param_1,uVar3,1,uVar4);
          *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x7d) = uVar2;
        }
      }
      iVar5 = FUN_088f566c(param_1);
      if (iVar5 != 0) {
        *(ushort *)(param_1 + 0xae) = *(ushort *)(param_1 + 0xae) | 2;
        *(uint *)(*(int *)(param_1 + 0x80) + 0x78) = *(uint *)(*(int *)(param_1 + 0x80) + 0x78) | 1;
        *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x7c) = uVar1;
        uVar2 = FUN_088f550c(param_1,uVar3,0,uVar4);
        *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x7d) = uVar2;
        FUN_088f56a4(param_1,*(undefined4 *)(param_1 + 0x80),0);
        iVar5 = FUN_088f5634(param_1);
        if (iVar5 != 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x7c) = uVar1;
          uVar1 = FUN_088f550c(param_1,uVar3,1,uVar4);
          *(undefined1 *)(*(int *)(param_1 + 0x80) + 0x7d) = uVar1;
        }
      }
    }
  }
  return;
}

