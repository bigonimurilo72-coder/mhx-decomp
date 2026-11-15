// FUN_088fa094 @ 088fa094 (size 784)

void FUN_088fa094(int param_1)

{
  char cVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    FUN_0880701c(param_1,0,1,0x10);
    FUN_08804544(param_1,0x10057);
    FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0xf);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 1:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,3,0,0x10);
      *(undefined1 *)(param_1 + 0x26) = 10;
    }
    break;
  case 10:
    FUN_08804544(param_1,0x10025);
    *(undefined1 *)(param_1 + 0x31d) = 1;
    *(undefined4 *)(param_1 + 0x4c) = 0x40000000;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 0xb:
    fVar6 = *(float *)(param_1 + 0xa0) + *(float *)(param_1 + 0x4c) * DAT_089ef680;
    *(float *)(param_1 + 0xa0) = fVar6;
    if (0.0 <= *(float *)(param_1 + 0x34) + fVar6) {
      *(float *)(param_1 + 0xa0) = -*(float *)(param_1 + 0x34);
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined2 *)(param_1 + 0x316) = 6;
      if (DAT_08a27852 != '\0') {
        *(undefined2 *)(param_1 + 0x316) = 10;
      }
      *(undefined1 *)(param_1 + 0x31c) = 0xf;
      FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0);
      *(undefined1 *)(param_1 + 0x26) = 0x14;
      *(undefined1 *)(param_1 + 0x27) = 0;
    }
    break;
  case 0x14:
    iVar4 = (uint)*(byte *)(param_1 + 0x7c) * 8;
    iVar5 = param_1 + *(short *)(&DAT_089b5030 + iVar4);
    pcVar2 = (code *)(&PTR_FUN_089b5034)[(uint)*(byte *)(param_1 + 0x7c) * 2];
    if (*(short *)(&DAT_089b5032 + iVar4) != 0) {
      psVar3 = (short *)(*(int *)(pcVar2 + iVar5) + *(short *)(&DAT_089b5032 + iVar4) * 8);
      pcVar2 = *(code **)(psVar3 + 2);
      iVar5 = iVar5 + *psVar3;
    }
    iVar4 = (*pcVar2)(iVar5);
    if (iVar4 != 0) {
      *(undefined1 *)(param_1 + 0x26) = 0x1e;
      *(undefined1 *)(param_1 + 0x27) = 0;
    }
    break;
  case 0x1e:
    *(undefined4 *)(param_1 + 0x4c) = 0xc0000000;
    *(undefined2 *)(param_1 + 0x316) = 0;
    *(undefined1 *)(param_1 + 0x31c) = 0;
    FUN_08960420(*(undefined4 *)(param_1 + 0xc4),0xf);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 0x1f:
    fVar6 = *(float *)(param_1 + 0xa0) + *(float *)(param_1 + 0x4c) * DAT_089ef680;
    *(float *)(param_1 + 0xa0) = fVar6;
    if (*(float *)(param_1 + 0x34) + fVar6 <= -30.0) {
      FUN_08804544(param_1,0x10027);
      *(undefined4 *)(param_1 + 0xa0) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined1 *)(param_1 + 0x31d) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0x28;
    }
    break;
  case 0x28:
    FUN_0880701c(param_1,1,1,0x10);
    cVar1 = *(char *)(param_1 + 0xdb);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    goto LAB_088fa31c;
  case 0x29:
    cVar1 = *(char *)(param_1 + 0xdb);
LAB_088fa31c:
    if (cVar1 != '\0') {
      FUN_08804544(param_1,0x10033);
      FUN_0880701c(param_1,2,0,0x10);
      *(undefined1 *)(param_1 + 0x25) = 1;
      iVar4 = *(int *)(param_1 + 0x70);
      *(undefined1 *)(param_1 + 0x26) = 0;
      if ((iVar4 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar4 + 8))) {
        if ((*(byte *)(param_1 + 0x6b) & 1) == 0) {
          *(ushort *)(iVar4 + 0xae) = *(ushort *)(iVar4 + 0xae) & 0xfffe;
        }
        else {
          *(ushort *)(iVar4 + 0xae) = *(ushort *)(iVar4 + 0xae) & 0xfffd;
        }
      }
    }
  }
  return;
}

