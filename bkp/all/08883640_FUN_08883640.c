// FUN_08883640 @ 08883640 (size 788)

void FUN_08883640(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,7,0,0x10);
        FUN_08804544(param_1,0x10025);
        iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),2);
        local_30 = *(undefined4 *)(iVar3 + 0x30);
        local_2c = *(float *)(iVar3 + 0x34) + 5.0;
        local_28 = *(undefined4 *)(iVar3 + 0x38);
        FUN_0894dd34(0x7e,&local_30,0);
        *(undefined4 *)(param_1 + 0x98) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 2) {
      *(float *)(param_1 + 0x90) =
           *(float *)(param_1 + 0x98) + DAT_089ef680 * -0.15 * 0.5 + *(float *)(param_1 + 0x90);
      *(float *)(param_1 + 0x98) = *(float *)(param_1 + 0x98) + DAT_089ef680 * -0.15;
      if (*(float *)(param_1 + 0x5c) != 0.0) {
        *(float *)(param_1 + 0x98) = -*(float *)(param_1 + 0x5c);
      }
      iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),2);
      if (*(float *)(param_1 + 0x94) < *(float *)(iVar3 + 0x34)) {
        iVar3 = *(int *)(param_1 + 0xc4);
        goto LAB_0888391c;
      }
      iVar2 = FUN_088827cc(param_1);
      if (iVar2 == 0) {
        FUN_0880701c(param_1,8,1,0x10);
        FUN_08804544(param_1,0x1003b);
        local_30 = *(undefined4 *)(iVar3 + 0x30);
        local_2c = *(float *)(param_1 + 0x94) - 3.0;
        local_28 = *(undefined4 *)(iVar3 + 0x38);
        FUN_0894dd34(0x7f,&local_30,0);
        FUN_0894dd34(0x80,&local_30,0);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      else {
        FUN_0880701c(param_1,8,1,0x10);
        FUN_08804544(param_1,0x1003b);
        local_30 = *(undefined4 *)(iVar3 + 0x30);
        local_2c = *(float *)(param_1 + 0x94) - 3.0;
        local_28 = *(undefined4 *)(iVar3 + 0x38);
        FUN_0894dd34(0x7f,&local_30,0);
        FUN_0894dd34(0x80,&local_30,0);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 3) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,0,0,0x10);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 4) {
      fVar4 = *(float *)(param_1 + 0x90) + DAT_089ef680;
      *(float *)(param_1 + 0x90) = fVar4;
      if (0.0 <= fVar4) {
        *(undefined4 *)(param_1 + 0x90) = 0;
        FUN_08883af4(param_1);
      }
    }
    else {
      FUN_0880701c(param_1,6,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    iVar3 = *(int *)(param_1 + 0xc4);
  }
  else {
    iVar3 = *(int *)(param_1 + 0xc4);
  }
LAB_0888391c:
  *(float *)(*(int *)(iVar3 + 0x80) + 500) =
       *(float *)(*(int *)(iVar3 + 0x80) + 500) + *(float *)(param_1 + 0x90);
  return;
}

