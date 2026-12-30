# *************************************************************************** #
#                                                                             #
#                                                        :::      ::::::::    #
#    ft_water_reminder.py                              :+:      :+:    :+:    #
#                                                    +:+ +:+         +:+      #
#    By: mobaidat <mobaidat@learner.42.tech>       +#+  +:+       +#+         #
#                                                +#+#+#+#+#+   +#+            #
#    Created: 2026/12/30 16:39:24 by mobaidat         #+#    #+#              #
#    Updated: 2026/12/30 16:46:08 by mobaidat        ###   ########.fr        #
#                                                                             #
# *************************************************************************** #

def ft_water_reminder():
    day = int(input("Days since last watering: "))
    if day > 2:
        print("Water the plants!")
    else:
        print("Plants are fine")
