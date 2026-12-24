#include <stdio.h>

int main() {
    int a, b, c, d;

    printf("Enter the first number (a): ");
    scanf("%d", &a);
    printf("Enter the second number (b): ");
    scanf("%d", &b);
    printf("Enter the third number (c): ");
    scanf("%d", &c);
    printf("Enter the fourth number (d): ");
    scanf("%d", &d);

    if (a == b) {
        if (b == c) {
            if (c == d) {
                printf("All four numbers are same: %d\n", a);
            } else {
                // a, b, and c are equal; d is different
                if (a > d) {
                    printf("a, b, and c are same and are the greatest: %d\n", a);
                } else {
                    printf("a, b, and c are same, but d is the greatest: %d\n", d);
                }
            }
        } else {
            if (b == d) {
                // a, b, and d are equal; c is different
                if (a > c) {
                    printf("a, b, and d are same and are the greatest: %d\n", a);
                } else {
                    printf("a, b, and d are same, but c is the greatest: %d\n", c);
                }
            } else {
                if (c == d) {
                    // Two pairs: a == b and c == d
                    if (a > c) {
                        printf("a & b are same, c & d are same, and a, b are the greatest: %d\n", a);
                    } else {
                        printf("a & b are same, c & d are same, and c, d are the greatest: %d\n", c);
                    }
                } else {
                    // Only a and b are equal; c and d are different
                    if (a > c) {
                        if (a > d) {
                            printf("a and b are same and are the greatest: %d\n", a);
                        } else {
                            printf("a and b are same, but d is the greatest: %d\n", d);
                        }
                    } else {
                        if (c > d) {
                            printf("a and b are same, but c is the greatest: %d\n", c);
                        } else {
                            printf("a and b are same, but d is the greatest: %d\n", d);
                        }
                    }
                }
            }
        }
    } else {
        if (a == c) {
            if (c == d) {
                // a, c, and d are equal; b is different
                if (a > b) {
                    printf("a, c, and d are same and are the greatest: %d\n", a);
                } else {
                    printf("a, c, and d are same, but b is the greatest: %d\n", b);
                }
            } else {
                if (b == d) {
                    // Two pairs: a == c and b == d
                    if (a > b) {
                        printf("a & c are same, b & d are same, and a, c are the greatest: %d\n", a);
                    } else {
                        printf("a & c are same, b & d are same, and b, d are the greatest: %d\n", b);
                    }
                } else {
                    // Only a and c are equal; b and d are different
                    if (a > b) {
                        if (a > d) {
                            printf("a and c are same and are the greatest: %d\n", a);
                        } else {
                            printf("a and c are same, but d is the greatest: %d\n", d);
                        }
                    } else {
                        if (b > d) {
                            printf("a and c are same, but b is the greatest: %d\n", b);
                        } else {
                            printf("a and c are same, but d is the greatest: %d\n", d);
                        }
                    }
                }
            }
        } else {
            if (a == d) {
                if (b == c) {
                    // Two pairs: a == d and b == c
                    if (a > b) {
                        printf("a & d are same, b & c are same, and a, d are the greatest: %d\n", a);
                    } else {
                        printf("a & d are same, b & c are same, and b, c are the greatest: %d\n", b);
                    }
                } else {
                    // Only a and d are equal; b and c are different
                    if (a > b) {
                        if (a > c) {
                            printf("a and d are same and are the greatest: %d\n", a);
                        } else {
                            printf("a and d are same, but c is the greatest: %d\n", c);
                        }
                    } else {
                        if (b > c) {
                            printf("a and d are same, but b is the greatest: %d\n", b);
                        } else {
                            printf("a and d are same, but c is the greatest: %d\n", c);
                        }
                    }
                }
            } else {
                if (b == c) {
                    if (c == d) {
                        // b, c, and d are equal; a is different
                        if (b > a) {
                            printf("b, c, and d are same and are the greatest: %d\n", b);
                        } else {
                            printf("b, c, and d are same, but a is the greatest: %d\n", a);
                        }
                    } else {
                        // Only b and c are equal; a and d are different
                        if (b > a) {
                            if (b > d) {
                                printf("b and c are same and are the greatest: %d\n", b);
                            } else {
                                printf("b and c are same, but d is the greatest: %d\n", d);
                            }
                        } else {
                            if (a > d) {
                                printf("b and c are same, but a is the greatest: %d\n", a);
                            } else {
                                printf("b and c are same, but d is the greatest: %d\n", d);
                            }
                        }
                    }
                } else {
                    if (b == d) {
                        // Only b and d are equal; a and c are different
                        if (b > a) {
                            if (b > c) {
                                printf("b and d are same and are the greatest: %d\n", b);
                            } else {
                                printf("b and d are same, but c is the greatest: %d\n", c);
                            }
                        } else {
                            if (a > c) {
                                printf("b and d are same, but a is the greatest: %d\n", a);
                            } else {
                                printf("b and d are same, but c is the greatest: %d\n", c);
                            }
                        }
                    } else {
                        if (c == d) {
                            // Only c and d are equal; a and b are different
                            if (c > a) {
                                if (c > b) {
                                    printf("c and d are same and are the greatest: %d\n", c);
                                } else {
                                    printf("c and d are same, but b is the greatest: %d\n", b);
                                }
                            } else {
                                if (a > b) {
                                    printf("c and d are same, but a is the greatest: %d\n", a);
                                } else {
                                    printf("c and d are same, but b is the greatest: %d\n", b);
                                }
                            }
                        } else {
                            // All four numbers (a, b, c, d) are completely different
                            if (a > b) {
                                if (a > c) {
                                    if (a > d) {
                                        printf("a is the greatest: %d\n", a);
                                    } else {
                                        printf("d is the greatest: %d\n", d);
                                    }
                                } else {
                                    if (c > d) {
                                        printf("c is the greatest: %d\n", c);
                                    } else {
                                        printf("d is the greatest: %d\n", d);
                                    }
                                }
                            } else {
                                if (b > c) {
                                    if (b > d) {
                                        printf("b is the greatest: %d\n", b);
                                    } else {
                                        printf("d is the greatest: %d\n", d);
                                    }
                                } else {
                                    if (c > d) {
                                        printf("c is the greatest: %d\n", c);
                                    } else {
                                        printf("d is the greatest: %d\n", d);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    return 0;
}