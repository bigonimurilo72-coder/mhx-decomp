// FUN_0893bf00 @ 0893bf00 (size 328)

void FUN_0893bf00(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  float local_14 [3];
  
  FUN_08804000();
  local_20 = *(undefined4 *)(param_1 + 0x38);
  local_18 = *(undefined4 *)(param_1 + 0x40);
  local_1c = *(float *)(param_1 + 0x3c) + 5.0;
  local_14[0] = *(float *)(param_1 + 0x44) - 5.0;
  local_14[1] = 0.0;
  local_14[2] = 0.0;
  iVar1 = FUN_0880d2fc(param_1,&local_20,local_14,0xfffffffd,1,&local_20,0,0);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 2;
    return;
  }
  iVar1 = *(int *)(param_1 + 0x74);
  if ((((iVar1 != 0) && (*(int *)(param_1 + 0x88) == *(int *)(iVar1 + 8))) &&
      (*(char *)(iVar1 + 799) != '\0')) &&
     (((iVar1 = *(int *)(param_1 + 0x70), iVar1 != 0 &&
       (*(int *)(param_1 + 0x84) == *(int *)(iVar1 + 8))) &&
      ((iVar2 = *(int *)(iVar1 + 0x70), iVar2 != 0 &&
       (*(int *)(iVar1 + 0x80) == *(int *)(iVar2 + 8))))))) {
    *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) | 2;
  }
  uVar3 = FUN_088044dc(param_1);
  iVar1 = FUN_088041e8(uVar3,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

