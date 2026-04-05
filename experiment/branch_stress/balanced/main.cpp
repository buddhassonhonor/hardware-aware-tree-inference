
#include <iostream>
#include <vector>
#include <chrono>
#include <cmath>
#include "data.h"

// The model function
int predict(const float* x) {
    if (x[0] <= 0.5f) {
        if (x[1] <= 0.5f) {
            if (x[2] <= 0.5f) {
                if (x[3] <= 0.5f) {
                    if (x[4] <= 0.5f) {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (x[4] <= 0.5f) {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                if (x[3] <= 0.5f) {
                    if (x[4] <= 0.5f) {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (x[4] <= 0.5f) {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (x[2] <= 0.5f) {
                if (x[3] <= 0.5f) {
                    if (x[4] <= 0.5f) {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (x[4] <= 0.5f) {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                if (x[3] <= 0.5f) {
                    if (x[4] <= 0.5f) {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (x[4] <= 0.5f) {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        if (x[1] <= 0.5f) {
            if (x[2] <= 0.5f) {
                if (x[3] <= 0.5f) {
                    if (x[4] <= 0.5f) {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (x[4] <= 0.5f) {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                if (x[3] <= 0.5f) {
                    if (x[4] <= 0.5f) {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (x[4] <= 0.5f) {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (x[2] <= 0.5f) {
                if (x[3] <= 0.5f) {
                    if (x[4] <= 0.5f) {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (x[4] <= 0.5f) {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                if (x[3] <= 0.5f) {
                    if (x[4] <= 0.5f) {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (x[4] <= 0.5f) {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (x[5] <= 0.5f) {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (x[6] <= 0.5f) {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (x[7] <= 0.5f) {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (x[8] <= 0.5f) {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    } else {
                                        if (x[9] <= 0.5f) {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        } else {
                                            if (x[10] <= 0.5f) {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                if (x[11] <= 0.5f) {
                                                    return 0;
                                                } else {
                                                    return 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

int main() {
    long long total_ns = 0;
    int correct = 0;
    
    // Warmup
    for(int i=0; i<N_SAMPLES; ++i) {
        float* row = &X_TEST[i * N_FEATURES];
        predict(row);
    }
    
    int REPEATS = 2000;
    
    auto start = std::chrono::high_resolution_clock::now();
    
    for(int r=0; r<REPEATS; ++r) {
        for(int i=0; i<N_SAMPLES; ++i) {
            float* row = &X_TEST[i * N_FEATURES];
            int p = predict(row);
            if (r == 0 && p == Y_TEST[i]) correct++;
            
            // Prevent optimization
            if (p == -100) std::cout << p; 
        }
    }
    
    auto end = std::chrono::high_resolution_clock::now();
    
    total_ns = std::chrono::duration_cast<std::chrono::nanoseconds>(end - start).count();
    double avg_lat_ns = (double)total_ns / (N_SAMPLES * REPEATS);
    double acc = (double)correct / N_SAMPLES;
    
    std::cout << "Latency_ns: " << avg_lat_ns << std::endl;
    std::cout << "Accuracy: " << acc << std::endl;
    
    return 0;
}
